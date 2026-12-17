/* compiler: 1.2/sp2p3  */
/* func_020b04cc from goldeneye-rogue-agent/src/auto/func_020b04cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 (*data_020bae7c)(s32, s32, M2C_UNK);
s32 func_020b0a14(void *arg0) {
    *(*(s32 **) ((s8 *) (arg0) + (0x10))) =
        data_020bae7c((*(s32 *) ((s8 *) (arg0) + (8))), (*(u16 *) ((s8 *) (arg0) + (0x14))) & 0x8000, 0);
    if (*(*(s32 **) ((s8 *) (arg0) + (0x10))) != 0) {
        return 1;
    }
    return 0;
}
