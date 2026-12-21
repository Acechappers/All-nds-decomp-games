/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_0207c148(void);
extern u32 func_0207c15c(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0207d628(void);
extern UnkSndCommand *data_020c5b3c;
extern UnkSndCommand *data_020c5b2c;
UnkSndCommand *func_0207d628(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_0207c148();

    cmd = data_020c5b2c;
    if (cmd == 0) {
        func_0207c15c(enabled);
        return 0;
    }
    data_020c5b2c = cmd->next;
    if (data_020c5b2c == 0) {
        data_020c5b3c = 0;
    }
    func_0207c15c(enabled);
    return cmd;
}
