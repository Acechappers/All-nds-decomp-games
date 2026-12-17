/* compiler: 1.2/sp2p3  */
/* func_02001ee4 from goldeneye-rogue-agent/src/auto/func_02001ee4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 data_020bd8c4;
extern s32 data_020c3f88;
s32 func_02001ee4(s32 arg0) {
    s32 var_r3;

    if (data_020c3f88 != 0) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
        if (((u32) (data_020bd8c4 & 0x3FE000) >> 0xD) & (1 << arg0)) {
            var_r3 = 0;
        }
    }
    return var_r3;
}
