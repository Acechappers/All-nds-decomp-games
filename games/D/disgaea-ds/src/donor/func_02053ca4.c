/* compiler: 2.0/sp1p5  */
/* MATH_CalcCRC32 from blue-dragon-awakened-shadow/src/auto/MATH_CalcCRC32.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02053c68(M2C_UNK, s32 *, M2C_UNK, M2C_UNK);
s32 func_02053ca4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;

    sp0 = -1;
    func_02053c68(arg0, &sp0, arg1, arg2);
    return ~sp0;
}
