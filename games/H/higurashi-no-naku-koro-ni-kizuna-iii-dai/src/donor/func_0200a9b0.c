/* compiler: 2.0/sp1p5  */
/* func_0200f7e4 from blue-dragon-awakened-shadow/src/auto/func_0200f7e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200a928(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK (*data_020db364)();
extern M2C_UNK func_0200a560;
s32 func_0200a9b0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200a928(arg0, arg1, &func_0200a560, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020db364();
    return sp0;
}
