/* compiler: 2.0/sp1p5  */
/* func_02021690 from crafting-mama/src/auto/func_02021690.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02085b60();
extern M2C_UNK func_02085b70();
extern M2C_UNK func_0208cddc(s32, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0208cff4(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02085b60() != 0) {
            func_02085b70();
        }
    }
    func_0208cddc(var_r4, 0, 0, 1);
}
