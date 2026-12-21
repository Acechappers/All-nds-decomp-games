/* compiler: 1.2/sp2p3  */
/* func_020764e0 from children-of-mana/src/auto/func_020764e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a0eb4(s32);
extern void *func_020a1228();
extern s32 func_020a1f44(s32, M2C_UNK, M2C_UNK);
extern s32 func_020a211c(u16, s32, M2C_UNK, M2C_UNK, s32);
s32 func_020a22ec(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0_2 = func_020a1228();
    if (temp_r0_2 == ((void *) 0)) {
        return 2;
    }
    temp_r0 = func_020a211c((*(u16 *) ((s8 *) (temp_r0_2) + (4))), arg1, arg2, arg3, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 & 1) {
        var_r0 = func_020a1f44((*(s32 *) ((s8 *) (temp_r0_2) + (0))), arg2, arg3);
        if (var_r0 == 0) {
            return 6;
        }
        goto block_8;
    }
    var_r0 = func_020a0eb4((*(s32 *) ((s8 *) (temp_r0_2) + (0))));
block_8:
    if (arg4 != ((void *) 0)) {
        *arg4 = var_r0;
    }
    return 0;
}
