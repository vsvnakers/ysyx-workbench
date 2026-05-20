module ysyx_23060319_csr(
    input wire clk,
    input wire rst,
    input wire [11:0] csr_addr,    // CSR address
    input wire [31:0] csr_wdata,   // Write data
    input wire [1:0]  csr_op,      // 00=none, 01=csrrw, 10=csrrs, 11=csrrc
    input wire        csr_we,      // Write enable
    input wire        is_mret,     // mret instruction flag
    input wire        is_ecall,    // ecall instruction flag
    input wire [31:0] epc,         // PC to save on ecall
    output reg [31:0] csr_rdata,   // Read data
    output wire [31:0] mepc_out,   // mepc value for mret jump
    output wire [31:0] mtvec_out   // mtvec value for ecall jump
);

    // CSR registers
    reg [31:0] mstatus;  // 0x300
    reg [31:0] mtvec;    // 0x305
    reg [31:0] mepc;     // 0x341
    reg [31:0] mcause;   // 0x342
    reg [31:0] mie;      // 0x304
    reg [31:0] mip;      // 0x344
    reg [31:0] mscratch; // 0x340

    // outputs for jump targets
    assign mepc_out = mepc;
    assign mtvec_out = mtvec;

    // Read
    always @(*) begin
        case(csr_addr)
            12'h300: csr_rdata = mstatus;
            12'h304: csr_rdata = mie;
            12'h305: csr_rdata = mtvec;
            12'h340: csr_rdata = mscratch;
            12'h341: csr_rdata = mepc;
            12'h342: csr_rdata = mcause;
            12'h344: csr_rdata = mip;
            default: csr_rdata = 32'b0;
        endcase
    end

    // Write
    always @(posedge clk) begin
        if (rst) begin
            mstatus  <= 32'h0000_1800;
            mtvec    <= 32'b0;
            mepc     <= 32'b0;
            mcause   <= 32'b0;
            mie      <= 32'b0;
            mip      <= 32'b0;
            mscratch <= 32'b0;
        end else if (is_ecall) begin
            // ecall: save PC, set cause, update mstatus
            mepc     <= epc;
            mcause   <= 32'd11;          // M-mode environment call
            mstatus[7]  <= mstatus[3];   // MPIE = MIE
            mstatus[3]  <= 1'b0;         // MIE = 0
            mstatus[12:11] <= 2'b11;     // MPP = Machine mode
        end else if (is_mret) begin
            // mret: MIE=MPIE, MPIE=1, MPP=0
            mstatus[3]  <= mstatus[7];   // MIE = MPIE
            mstatus[7]  <= 1'b1;         // MPIE = 1
            mstatus[12:11] <= 2'b00;     // MPP = 0
        end else if (csr_we) begin
            case(csr_op)
                2'b01: begin // csrrw
                    case(csr_addr)
                        12'h300: mstatus  <= csr_wdata;
                        12'h304: mie      <= csr_wdata;
                        12'h305: mtvec    <= csr_wdata;
                        12'h340: mscratch <= csr_wdata;
                        12'h341: mepc     <= csr_wdata;
                        12'h342: mcause   <= csr_wdata;
                        12'h344: mip      <= csr_wdata;
                        default: ;
                    endcase
                end
                2'b10: begin // csrrs
                    case(csr_addr)
                        12'h300: mstatus  <= mstatus  | csr_wdata;
                        12'h304: mie      <= mie      | csr_wdata;
                        12'h305: mtvec    <= mtvec    | csr_wdata;
                        12'h340: mscratch <= mscratch | csr_wdata;
                        12'h341: mepc     <= mepc     | csr_wdata;
                        12'h342: mcause   <= mcause   | csr_wdata;
                        12'h344: mip      <= mip      | csr_wdata;
                        default: ;
                    endcase
                end
                2'b11: begin // csrrc
                    case(csr_addr)
                        12'h300: mstatus  <= mstatus  & ~csr_wdata;
                        12'h304: mie      <= mie      & ~csr_wdata;
                        12'h305: mtvec    <= mtvec    & ~csr_wdata;
                        12'h340: mscratch <= mscratch & ~csr_wdata;
                        12'h341: mepc     <= mepc     & ~csr_wdata;
                        12'h342: mcause   <= mcause   & ~csr_wdata;
                        12'h344: mip      <= mip      & ~csr_wdata;
                        default: ;
                    endcase
                end
                default: ;
            endcase
        end
    end

endmodule
