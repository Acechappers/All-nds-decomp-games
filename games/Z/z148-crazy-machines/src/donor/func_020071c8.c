/* compiler: 2.0/sp1p5  */
/* func_02009800 from crafting-mama/src/auto/func_02009800.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
s32 func_020071c8(s32 arg0) {
    s32 var_r0;
    u32 temp_r3;

    temp_r3 = arg0 - 9;
    var_r0  = 0;
    if (temp_r3 > 0x1AU) {
        return 0;
    }
    if (0x0400030F & (1 << temp_r3)) {
        var_r0 = 1;
    }
    return var_r0;
}
