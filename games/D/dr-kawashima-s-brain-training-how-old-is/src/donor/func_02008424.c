/* compiler: 2.0/sp1p5  */
/* func_02142504 from harvest-moon-ds/src/auto/func_02142504.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006e9c(void);
extern void func_02006eb0(M2C_UNK);
extern u32 data_020d6598;
s32 func_02008424(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006e9c();
    if ((u32) arg0 > (u32) data_020d6598) {
        if ((u32) (arg0 - data_020d6598) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_020d6598 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02006eb0(temp_r0);
    return var_r4;
}
