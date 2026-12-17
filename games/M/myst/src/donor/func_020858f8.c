/* compiler: 2.0/sp1p5  */
/* func_0200c9cc from crafting-mama/src/auto/func_0200c9cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208416c();
extern M2C_UNK func_0208578c(M2C_UNK);
extern s32 data_0217fd60;
void func_020858f8(M2C_UNK arg0) {
    if (data_0217fd60 != 0) {
        return;
    }
    data_0217fd60 = 1;
    func_0208578c(arg0);
    func_0208416c();
}
