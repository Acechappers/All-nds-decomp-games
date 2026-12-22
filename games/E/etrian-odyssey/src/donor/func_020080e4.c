/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020638a8 from children-of-mana/src/auto/func_020638a8.c (same code in another game of this workspace), reused by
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
extern s32 func_020080e4(void);
extern UnkSndCommand *data_020e5754;
s32 func_020080e4(void) {
    u32 enabled = func_02006988();
    s32 count   = 0;
    UnkSndCommand *cmd;

    for (cmd = data_020e5754; cmd != 0; cmd = cmd->next) {
        count++;
    }
    func_0200699c(enabled);
    return count;
}
