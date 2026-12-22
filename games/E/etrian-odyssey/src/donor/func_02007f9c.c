/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02006988(void);
extern u32 func_0200699c(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02007f9c(void);
extern UnkSndCommand *data_020e575c;
extern UnkSndCommand *data_020e574c;
UnkSndCommand *func_02007f9c(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_02006988();

    cmd = data_020e574c;
    if (cmd == 0) {
        func_0200699c(enabled);
        return 0;
    }
    data_020e574c = cmd->next;
    if (data_020e574c == 0) {
        data_020e575c = 0;
    }
    func_0200699c(enabled);
    return cmd;
}
