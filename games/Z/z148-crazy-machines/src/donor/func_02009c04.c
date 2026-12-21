/* compiler: 2.0/sp1p5  */
/* func_0200c9cc from crafting-mama/src/auto/func_0200c9cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020084b0();
extern M2C_UNK func_02009a90(M2C_UNK);
extern s32 data_021079bc;
void func_02009c04(M2C_UNK arg0) {
    if (data_021079bc != 0) {
        return;
    }
    data_021079bc = 1;
    func_02009a90(arg0);
    func_020084b0();
}
