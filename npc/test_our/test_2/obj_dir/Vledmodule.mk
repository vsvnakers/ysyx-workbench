# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Makefile for building Verilated archive or executable
#
# Execute this makefile from the object directory:
#    make -f Vledmodule.mk

default: Vledmodule

### Constants...
# Perl executable (from $PERL)
PERL = perl
# Path to Verilator kit (from $VERILATOR_ROOT)
VERILATOR_ROOT = /home/ysyx/verilator
# SystemC include directory with systemc.h (from $SYSTEMC_INCLUDE)
SYSTEMC_INCLUDE ?= 
# SystemC library directory with libsystemc.a (from $SYSTEMC_LIBDIR)
SYSTEMC_LIBDIR ?= 

### Switches...
# C++ code coverage  0/1 (from --prof-c)
VM_PROFC = 0
# SystemC output mode?  0/1 (from --sc)
VM_SC = 0
# Legacy or SystemC output mode?  0/1 (from --sc)
VM_SP_OR_SC = $(VM_SC)
# Deprecated
VM_PCLI = 1
# Deprecated: SystemC architecture to find link library path (from $SYSTEMC_ARCH)
VM_SC_TARGET_ARCH = linux

### Vars...
# Design prefix (from --prefix)
VM_PREFIX = Vledmodule
# Module prefix (from --prefix)
VM_MODPREFIX = Vledmodule
# User CFLAGS (from -CFLAGS on Verilator command line)
VM_USER_CFLAGS = \

# User LDLIBS (from -LDFLAGS on Verilator command line)
VM_USER_LDLIBS = \

# User .cpp files (from .cpp's on Verilator command line)
VM_USER_CLASSES = \
	ledmodule \
	Vledmodule \
	Vledmodule__Syms \
	Vledmodule__Trace__0 \
	Vledmodule__Trace__0__Slow \
	Vledmodule___024root__DepSet_h4a3c3a83__0 \
	Vledmodule___024root__DepSet_h4a3c3a83__0__Slow \
	Vledmodule___024root__DepSet_h503d99b5__0 \
	Vledmodule___024root__Slow \

# User .cpp directories (from .cpp's on Verilator command line)
VM_USER_DIR = \
	./csrc \
	./obj_dir \


### Default rules...
# Include list of all generated classes
include Vledmodule_classes.mk
# Include global rules
include $(VERILATOR_ROOT)/include/verilated.mk

### Executable rules... (from --exe)
VPATH += $(VM_USER_DIR)

ledmodule.o: ./csrc/ledmodule.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule.o: ./obj_dir/Vledmodule.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule__Syms.o: ./obj_dir/Vledmodule__Syms.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule__Trace__0.o: ./obj_dir/Vledmodule__Trace__0.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule__Trace__0__Slow.o: ./obj_dir/Vledmodule__Trace__0__Slow.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule___024root__DepSet_h4a3c3a83__0.o: ./obj_dir/Vledmodule___024root__DepSet_h4a3c3a83__0.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule___024root__DepSet_h4a3c3a83__0__Slow.o: ./obj_dir/Vledmodule___024root__DepSet_h4a3c3a83__0__Slow.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule___024root__DepSet_h503d99b5__0.o: ./obj_dir/Vledmodule___024root__DepSet_h503d99b5__0.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<
Vledmodule___024root__Slow.o: ./obj_dir/Vledmodule___024root__Slow.cpp
	$(OBJCACHE) $(CXX) $(CXXFLAGS) $(CPPFLAGS) $(OPT_FAST) -c -o $@ $<

### Link rules... (from --exe)
Vledmodule: $(VK_USER_OBJS) $(VK_GLOBAL_OBJS) $(VM_PREFIX)__ALL.a $(VM_HIER_LIBS)
	$(LINK) $(LDFLAGS) $^ $(LOADLIBES) $(LDLIBS) $(LIBS) $(SC_LIBS) -o $@


# Verilated -*- Makefile -*-
