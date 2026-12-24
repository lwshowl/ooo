TOP := top
SIM := sim/sim_main.cpp
BUILD := ./build
TARGET ?= ./sim/cpu_test/build/basic_test.bin

SRCS := rtl/interfaces/riscv64.sv rtl/interfaces/march_wrap.sv
SRCS += rtl/rename.sv rtl/rat.sv rtl/free_list.sv rtl/top.sv
SRCS += rtl/physical_regfile.sv rtl/rename_exe_reg.sv rtl/if_id_reg.sv rtl/pc.sv
SRCS += rtl/decoder.sv rtl/alu.sv rtl/rob.sv rtl/reservation_station.sv rtl/busy_table.sv

CFLAGS := -fPIC -g -O3
LDFLAGS := -g -on-pie ../sim/socsim/build/socsim.a
LDFLAGS += $(shell llvm-config-14 --libs all)

lint:
	@verilator -Wall -Wpedantic --lint-only $(SRCS) --top-module top

env: executable
	make -C ./sim/socsim all IMAGE=./sim/cpu_test/build/$(TARGET).bin

executable:
	make -C ./sim/cpu_test TARGET=$(TARGET)

model: env
	@-rm ./build/Vtop
	@verilator -Wall -Wpedantic --cc \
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


	