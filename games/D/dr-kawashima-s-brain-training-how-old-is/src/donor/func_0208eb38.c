/* compiler: 2.0/sp1p5  */
/* BeginSleep from blue-dragon-awakened-shadow/src/auto/BeginSleep.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008010(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008530(M2C_UNK);
extern M2C_UNK func_020084b0(s32);
extern s32 func_02008474();
extern M2C_UNK func_0208fc10();
void func_0208eb38(void) {
    s32 temp_r4;

    func_0208fc10();
    func_02008010(0, 0, 0, 0);
    temp_r4 = func_02008474();
    func_02008530(1);
    func_020084b0(temp_r4);
}
