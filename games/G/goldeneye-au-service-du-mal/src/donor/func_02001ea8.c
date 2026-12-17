/* compiler: 1.2/sp2p3  */
/* func_02001ea8 from goldeneye-rogue-agent/src/auto/func_02001ea8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bd8d4;
extern s32 data_020c3f88;
s32 func_02001ea8(s32 arg0) {
    s32 var_r0;

    if (data_020c3f88 != 0) {
        return 0;
    }
    var_r0 = 1;
    if ((*(s32 *) ((s8 *) (&data_020bd8d4) + (8))) & (1 << (arg0 + 7))) {
        var_r0 = 0;
    }
    return var_r0;
}
