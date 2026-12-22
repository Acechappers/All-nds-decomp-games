/* func_02027488 from goldeneye-rogue-agent/src/auto/func_02027488.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern u32 data_02049034;
s32 func_02027488(u32 arg0) {
    s32 var_r0;

    if (arg0 > (u32) data_02049034) {
        if ((u32) (arg0 - data_02049034) >= 0x80000000U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((u32) (data_02049034 - arg0) < 0x80000000U) {
        return 1;
    }
    return 0;
}
