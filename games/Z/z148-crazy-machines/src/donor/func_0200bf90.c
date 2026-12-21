/* compiler: 2.0/sp1p5  */
/* func_0201e9bc from crafting-mama/src/auto/func_0201e9bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02007050(M2C_UNK, s32, M2C_UNK);
s32 func_0200bf90(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02007050(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
