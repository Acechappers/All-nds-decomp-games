/* compiler: 2.0/sp1p5  */
/* WM_SetWEPKey from blue-dragon-awakened-shadow/src/auto/WM_SetWEPKey.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020061a0(s32, M2C_UNK);
extern M2C_UNK func_0200f130(M2C_UNK, M2C_UNK);
extern s32 func_0200efdc(M2C_UNK, M2C_UNK, u32, s32);
extern s32 func_0200ef5c();
s32 func_02011364(M2C_UNK arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200ef5c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 > 3U) {
        return 6;
    }
    if (arg1 != 0) {
        if (arg2 == 0) {
            return 6;
        }
        func_020061a0(arg2, 0x50);
        goto block_8;
    }
block_8:
    func_0200f130(0x14, arg0);
    var_r0 = func_0200efdc(0x14, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
