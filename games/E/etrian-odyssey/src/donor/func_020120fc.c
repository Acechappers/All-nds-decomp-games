/* compiler: 2.0/sp1p5  */
/* func_0201dd20 from blue-dragon-awakened-shadow/src/auto/func_0201dd20.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
s32 func_020120fc(u16 *arg0) {
    s32 var_r2;
    u16 *var_r0;
    u16 temp_r1;

    var_r0 = arg0;
    var_r2 = -1;
    do {
        temp_r1 = *var_r0;
        var_r0  = (u16 *) ((s8 *) var_r0 + 2);
        var_r2 += 1;
    } while (temp_r1 != 0);
    return var_r2;
}
