BUILD = ./build
CXX = g++
LD = g++
SRC = ./src
ARCHIVE := ar

IMAGE = ./sim/cpu_test/build/basic_test.bin
DIFF_TEST_SO = ./sim/difftest/spike-diff/my-spike-so

SOC_OBJS += $(BUILD)/socsim.o
SOC_OBJS += $(BUILD)/difftest.o
SOC_OBJS += $(BUILD)/monitor.o
SOC_OBJS += $(BUILD)/expr.o
SOC_OBJS += $(BUILD)/disasm.o
SOC_OBJS += $(BUILD)/memory.o

CFLAGS += -I./ -I../
CFLAGS += -DIMAGE=\"$(IMAGE)\"
CFLAGS += -DDIFF_TEST_SO=\"$(DIFF_TEST_SO)\"
CFLAGS += -fPIC
CFLAGS += $(shell llvm-config-14 --cxxflags)

all: rm objs
	@echo building socsim with image $(IMAGE)
	$(ARCHIVE) rcs  $(BUILD)/socsim.a $(SOC_OBJS)

rm:
	@-rm  $(BUILD)/socsim.o

objs: $(SOC_OBJS)

spike-diff:
	@make -C ../difftest/spike-diff GUEST_ISA=riscv64 --silent

# build socsim
$(BUILD)/%.o: ./src/%.cpp
	@echo + CXX $<
	@mkdir -p $(BUILD)
	@$(CXX) -c -g  $(INCLUDE_DIR) $(CFLAGS) -ldl -o $@ $<

.THONNY: objs all rm

clean:
	@make -C $(V_DIR) clean
	-rm ./build/*
