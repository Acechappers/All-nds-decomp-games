/* compiler: 2.0/sp1p5  */
/* func_0203ee24 from goldeneye-rogue-agent/src/auto/func_0203ee24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
u32 func_0203f52c(u32 arg0, u32 arg1, s32 arg2) {
    u32 var_r0;

    if (arg2 != 0) {
        if (arg1 <= arg0) {
            var_r0 = (arg0 & 3) + (arg0 >> 2);
        } else {
            var_r0 = arg0 >> 2;
        }
        return var_r0;
    }
    if (arg1 <= arg0) {
        return (arg0 & 1) + (arg0 >> 1);
    }
    return arg0 >> 1;
}
