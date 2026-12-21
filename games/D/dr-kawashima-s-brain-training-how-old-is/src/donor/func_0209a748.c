/* compiler: 2.0/sp1p5  */
/* func_02026e58 from z085-pokemon-card-game-asobikata-ds/src/auto/func_02026e58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
s32 func_0209a748(u16 *arg0) {
    s32 var_r2;
    u16 *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    if (*var_r0 != 0) {
        do {
            var_r0 = (u16 *) ((s8 *) var_r0 + 2);
            var_r2 += 1;
        } while (*var_r0 != 0);
    }
    return var_r2;
}
