/* compiler: 2.0/sp1p5  */
/* WM_EndParent from blue-dragon-awakened-shadow/src/auto/WM_EndParent.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200f130(M2C_UNK, M2C_UNK);
extern s32 func_0200efdc(M2C_UNK, M2C_UNK);
extern s32 func_0200eeb4(M2C_UNK, M2C_UNK);
s32 func_0200fc44(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200eeb4(1, 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200f130(9, arg0);
    var_r0 = func_0200efdc(9, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
