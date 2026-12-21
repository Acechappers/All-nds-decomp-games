/* compiler: 2.0/sp1p5  */
/* func_02021690 from crafting-mama/src/auto/func_02021690.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02001714();
extern M2C_UNK func_02001724();
extern M2C_UNK func_0200b4d0(s32, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200b6d0(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02001714() != 0) {
            func_02001724();
        }
    }
    func_0200b4d0(var_r4, 0, 0, 1);
}
