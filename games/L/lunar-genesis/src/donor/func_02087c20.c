/* compiler: 1.2/sp2p3  */
/* func_02056b68 from need-for-speed-underground-2/src/auto/func_02056b68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020871d4(M2C_UNK, M2C_UNK);
extern s32 func_020871f0(M2C_UNK);
extern s32 func_020874c8(s32);
extern s32 func_02081c04();
extern M2C_UNK func_02081c18(s32);
void func_02087c20(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r4 = func_02081c04();
    temp_r5 = func_020874c8(arg1);
    if (arg0 == func_020871f0(arg2)) {
        func_020871d4(arg2, 0);
    }
    func_020874c8(temp_r5);
    func_02081c18(temp_r4);
}
