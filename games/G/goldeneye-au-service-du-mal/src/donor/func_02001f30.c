/* compiler: 1.2/sp2p3  */
/* func_02001f30 from goldeneye-rogue-agent/src/auto/func_02001f30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_020bd8c0;
extern s32 data_020c3f88;
s32 func_02001f30(s32 arg0) {
    s32 var_r0;

    if (data_020c3f88 != 0) {
        return 0;
    }
    var_r0 = 1;
    if (data_020bd8c0 & (1 << (arg0 + 0xE))) {
        var_r0 = 0;
    }
    return var_r0;
}
