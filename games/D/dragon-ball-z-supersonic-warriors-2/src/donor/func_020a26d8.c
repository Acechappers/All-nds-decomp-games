/* compiler: 1.2/sp2p3  */
/* func_020768cc from children-of-mana/src/auto/func_020768cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a0eb4(s32);
extern s32 *func_020a11c4(s32);
extern s32 func_020a2440(M2C_UNK, u8, u16, u8, void *, s32, s32, s32);
extern void *func_020a42b0(s32, s32);
s32 func_020a26d8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_020a11c4(arg1);
    if (temp_r0_3 == ((void *) 0)) {
        return 0;
    }
    temp_r0_2 = func_020a0eb4(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_020a42b0(temp_r0_2, arg2);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    return func_020a2440(arg0, (*(u8 *) ((s8 *) (temp_r0) + (9))), (*(u16 *) ((s8 *) (temp_r0) + (4))),
                         (*(u8 *) ((s8 *) (temp_r0) + (8))), temp_r0, temp_r0_2, arg1, arg2);
}
