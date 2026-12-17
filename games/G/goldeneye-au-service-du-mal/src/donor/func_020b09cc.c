/* compiler: 1.2/sp2p3  */
/* func_020b0484 from goldeneye-rogue-agent/src/auto/func_020b0484.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 (*data_020bae84)(s32, s32, M2C_UNK);
s32 func_020b09cc(void *arg0) {
    *(*(s32 **) ((s8 *) (arg0) + (0x10))) =
        data_020bae84((*(s32 *) ((s8 *) (arg0) + (8))), (*(s32 *) ((s8 *) (arg0) + (0x14))), 0);
    if (*(*(s32 **) ((s8 *) (arg0) + (0x10))) != 0) {
        return 1;
    }
    return 0;
}
