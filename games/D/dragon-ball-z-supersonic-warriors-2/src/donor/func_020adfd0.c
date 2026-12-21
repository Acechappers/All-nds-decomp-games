/* compiler: 1.2/sp2p3  */
/* func_02053a48 from children-of-mana/src/auto/func_02053a48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a9bb8(void *);
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
s32 func_020adfd0(void *arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r5;

    temp_r4 = func_020aae24();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        if ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & 0x10) {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) | 0x40);
            do {
                func_020a9bb8(arg0 + 0xE);
            } while ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) & 0x40);
        } else {
            (*(volatile s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x10))) | 8);
        }
    }
    func_020aae38(temp_r4);
    return var_r5;
}
