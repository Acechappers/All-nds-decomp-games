/* compiler: 1.2/sp2p3  */
/* func_02001f6c from goldeneye-rogue-agent/src/auto/func_02001f6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_020bd8c8;
extern s32 data_020c3f88;
s32 func_02001fa8(s32 arg0) {
    s32 var_r2;

    if (data_020c3f88 != 0) {
        var_r2 = 0;
    } else {
        var_r2 = 1;
        if (data_020bd8c8 & (1 << arg0)) {
            var_r2 = 0;
        }
    }
    return var_r2;
}
