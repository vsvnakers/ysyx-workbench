module ysyx_23060319_csr(
    input wire clk, rst,
    input wire [11:0] csr_addr,
    input wire [31:0] csr_wdata,
    input wire [1:0] csr_op,
    input wire csr_we, is_mret, is_ecall,
    input wire timer_irq, take_irq,
    input wire take_exception,
    input wire [31:0] exception_cause, exception_tval,
    input wire [31:0] epc,
    output reg [31:0] csr_rdata,
    output reg csr_valid,
    output wire [31:0] mepc_out, mtvec_out,
    output wire irq_pending
);
    reg [31:0] mstatus, mtvec, mepc, mcause, mscratch, mtval, mie;
    wire [31:0] csr_next = csr_op == 2'b01 ? csr_wdata :
                           csr_op == 2'b10 ? csr_rdata | csr_wdata :
                                            csr_rdata & ~csr_wdata;
    assign mepc_out = mepc;
    assign mtvec_out = mtvec;
    assign irq_pending = timer_irq && mstatus[3] && mie[7];

    always @(*) begin
        csr_valid = 1;
        case (csr_addr)
            12'h300: csr_rdata = mstatus;
            12'h301: csr_rdata = 32'h4000_1100; // RV32IM, M-mode only.
            12'h304: csr_rdata = mie;
            12'h305: csr_rdata = mtvec;
            12'h340: csr_rdata = mscratch;
            12'h341: csr_rdata = mepc;
            12'h342: csr_rdata = mcause;
            12'h343: csr_rdata = mtval;
            12'h344: csr_rdata = {24'b0, timer_irq, 7'b0};
            12'hf11, 12'hf12, 12'hf13, 12'hf14: csr_rdata = 0;
            default: begin csr_rdata = 0; csr_valid = 0; end
        endcase
    end

    always @(posedge clk) begin
        if (rst) begin
            mstatus <= 32'h1800;
            mtvec <= 0; mepc <= 0; mcause <= 0;
            mscratch <= 0; mtval <= 0; mie <= 0;
        end else if (take_exception || take_irq || is_ecall) begin
            mepc <= {epc[31:2], 2'b00};
            mcause <= take_exception ? exception_cause :
                      take_irq ? 32'h8000_0007 : 32'd11;
            mtval <= take_exception ? exception_tval : 0;
            mstatus[7] <= mstatus[3];
            mstatus[3] <= 0;
            mstatus[12:11] <= 2'b11;
        end else if (is_mret) begin
            mstatus[3] <= mstatus[7];
            mstatus[7] <= 1;
            // The least privileged supported mode is M, not U.
            mstatus[12:11] <= 2'b11;
        end else if (csr_we && csr_op != 0) begin
            case (csr_addr)
                12'h300: mstatus <= (csr_next & 32'h88) | 32'h1800;
                12'h304: mie <= csr_next & 32'h80;
                12'h305: mtvec <= {csr_next[31:2], 2'b00};
                12'h340: mscratch <= csr_next;
                12'h341: mepc <= {csr_next[31:2], 2'b00};
                12'h342: mcause <= csr_next;
                12'h343: mtval <= csr_next;
                default: ; // Fixed misa, IDs and read-only timer pending.
            endcase
        end
    end
endmodule
