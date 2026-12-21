/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02044b4c(void);
extern u32 func_02044b60(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02045be4(void);
extern UnkSndCommand *data_020e4900;
extern UnkSndCommand *data_020e48f0;
UnkSndCommand *func_02045be4(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_02044b4c();

    cmd = data_020e48f0;
    if (cmd == 0) {
        func_02044b60(enabled);
        return 0;
    }
    data_020e48f0 = cmd->next;
    if (data_020e48f0 == 0) {
        data_020e4900 = 0;
    }
    func_02044b60(enabled);
    return cmd;
}
