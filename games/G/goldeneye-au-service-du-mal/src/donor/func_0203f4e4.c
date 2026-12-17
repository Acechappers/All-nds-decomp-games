/* compiler: 1.2/sp2p3  */
/* func_0203eddc from goldeneye-rogue-agent/src/auto/func_0203eddc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
u32 func_0203f4e4(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r4;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r1;

    if (arg2 != 0) {
        var_r1 = 4;
    } else {
        var_r1 = 2;
    }
    if (arg2 != 0) {
        var_r4 = 3;
    } else {
        var_r4 = 1;
    }
    temp_r1 = (arg1 / var_r1) + (arg1 & var_r4);
    var_r0  = arg0 + 1;
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1 - 1;
    }
    return var_r0;
}
