package march_wrap;

    import riscv64::rv64_instr;

    typedef enum logic [2:0] {
        INT,
        MUL,
        DIV,
        FLOAT,
        BRANCH,
        CSR
    } inst_type_t;

    typedef struct packed {
        logic [4:0] rs1;
        logic [4:0] rs2;
        logic [4:0] rd;
        logic [63:0] imm;
        logic wreg;
        logic rmem;
        logic wmem;
        logic jump;
        logic [4:0] rmem_len;
        logic [4:0] wmem_len;
        inst_type_t inst_type;
    } uOps;

    typedef struct packed {
        logic        valid;

        logic [63:0] pc;
        logic [63:0] next_pc;
        logic [31:0] inst_raw;

        rv64_instr   inst;
        uOps         uop;

        logic [3:0] rob_idx;

        logic [5:0]  prs1;
        logic [5:0]  prs2;
        logic [5:0]  new_pdst;
        logic [5:0]  old_pdst;

        logic        has_pdst;
    } renamed_uop_t;

    typedef struct packed {
        logic valid;
        renamed_uop_t renamed_uop;
        logic rs1_ready;
        logic rs2_ready;
    } rs_entry_t;

    typedef struct packed {
        logic        valid;
        logic        completed;

        logic [63:0] pc;
        logic [63:0] next_pc;
        logic [31:0] inst_raw;

        logic [4:0]  rd;
        logic        has_pdst;

        logic [5:0]  new_pdst;
        logic [5:0]  old_pdst;

        logic [63:0] rob_data;
    } rob_entry_t;

    typedef struct packed {
        logic committed;
        logic [5:0] pdst;
        logic [3:0] rob_idx;
    } rat_entry_t;

    typedef struct packed {
        logic committed;
        logic free;
        logic [3:0] rob_idx;
    } freelist_entry_t;

    typedef struct packed {
        logic committed;
        logic busy;
        logic [3:0] rob_idx;  
    } busytable_entry_t;
    
endpackage
