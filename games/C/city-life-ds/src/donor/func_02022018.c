/* compiler: 2.0/sp1p5  */
/* NNS_SndArcPlayerStartSeqArc from blue-dragon-awakened-shadow/src/auto/NNS_SndArcPlayerStartSeqArc.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 *func_02020d54(s32);
extern s32 func_02021148(s32);
extern s32 func_02022194(M2C_UNK, u8, u16, u8, void *, s32, s32, s32);
extern void *func_020239f4(s32, s32);
s32 func_02022018(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02020d54(arg1);
    if (temp_r0_3 == ((void *) 0)) {
        return 0;
    }
    temp_r0_2 = func_02021148(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_020239f4(temp_r0_2, arg2);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    return func_02022194(arg0, (*(u8 *) ((s8 *) (temp_r0) + (9))), (*(u16 *) ((s8 *) (temp_r0) + (4))),
                         (*(u8 *) ((s8 *) (temp_r0) + (8))), temp_r0, temp_r0_2, arg1, arg2);
}
