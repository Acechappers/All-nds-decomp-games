/* compiler: 2.0/sp1p5  */
/* func_020178f0 from blue-dragon-awakened-shadow/src/auto/func_020178f0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02011e14();
s8 *func_0200f88c(s8 *arg0) {
    s32 i = 0;
    s32 j = func_02011e14() - 1;
    s8 t;

    if (j > 0) {
        do {
            t       = arg0[i];
            arg0[i] = arg0[j];
            arg0[j] = t;
            i++;
            j--;
        } while (i < j);
    }
    return arg0;
}
