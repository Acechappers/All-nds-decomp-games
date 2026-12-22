/* compiler: 1.2/sp3  */
/* func_02058798 from club-house-games/src/auto/func_02058798.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02024a78(M2C_UNK);
extern M2C_UNK func_02024aa8();
s32 func_020249b0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 & 1) {
        func_02024aa8(arg0);
    }
    temp_r0 = arg1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02024a78(arg0);
}
