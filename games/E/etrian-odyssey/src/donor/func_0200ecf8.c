/* compiler: 1.2/sp2p3  */
/* func_0201c45c from code-lyoko/src/auto/func_0201c45c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02006988();
extern M2C_UNK func_0200699c(s32);
extern M2C_UNK func_0200ed4c(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_0200eedc();
extern s32 data_020e7d58;
void func_0200ecf8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006988();
    if (func_0200eedc() != 0) {
        func_0200ed4c(data_020e7d58 + 0xC4, 0, arg0, 0);
    }
    func_0200699c(temp_r4);
}
