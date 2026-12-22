/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02007c50(void);
extern u32 func_02007c64(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02008c40(void);
extern UnkSndCommand *data_020356ec;
extern UnkSndCommand *data_020356dc;
UnkSndCommand *func_02008c40(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_02007c50();

    cmd = data_020356dc;
    if (cmd == 0) {
        func_02007c64(enabled);
        return 0;
    }
    data_020356dc = cmd->next;
    if (data_020356dc == 0) {
        data_020356ec = 0;
    }
    func_02007c64(enabled);
    return cmd;
}
