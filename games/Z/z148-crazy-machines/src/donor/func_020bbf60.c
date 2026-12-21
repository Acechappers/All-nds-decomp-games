/* compiler: 2.0/sp1p5  */
/* func_0205101c from crafting-mama/src/auto/func_0205101c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_020bbd00();
extern s32 func_020bbf8c();
s32 func_020bbf60(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 1) {
        var_r1 = func_020bbd00() * 0x5C;
    } else {
        var_r1 = func_020bbf8c() << 7;
    }
    return var_r1;
}
