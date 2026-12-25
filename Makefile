TOP := top
SIM := sim/sim_main.cpp
BUILD := ./build
TARGET ?= ./sim/cpu_test/build/basic_test.bin

SRCS := rtl/interfaces/riscv64.sv rtl/interfaces/march_wrap.sv
SRCS += $(wildcard rtl/*.sv rtl/verifications/*.sv)


CFLAGS := -fPIC -g -O3
LDFLAGS := -g -on-pie ../sim/socsim/build/socsim.a
LDFLAGS += $(shell llvm-config-14 --libs all)

DEBUG ?= 0

ifeq ($(DEBUG),1)
    VERILATOR_FLAGS += -DDEBUG
endif

lint:
	@verilator -Wall -Wpedantic --lint-only $(SRCS) --top-module top

env: executable
	make -C ./sim/socsim all IMAGE=./sim/cpu_test/build/$(TARGET).bin

executable:
	make -C ./sim/cpu_test TARGET=$(TARGET)

model: env
	@-rm ./build/Vtop
	@verilator $(VERILATOR_FLAGS) --assert -Wall -Wpedantic --cc \
		$(SRCS) \
		--top-module top \
		--exe $(SIM) \
		--Mdir build \
		--public-flat-rw \
		-CFLAGS "$(CFLAGS)" \
        -LDFLAGS "$(LDFLAGS)"

sim: model
	$(MAKE) -C $(BUILD) -f V$(TOP).mk

.THONNY: env model

run: sim
	./build/Vtop


	