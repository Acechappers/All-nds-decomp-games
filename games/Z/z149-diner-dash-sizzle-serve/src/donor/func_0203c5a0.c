/* compiler: 1.2/sp2p3  */
/* func_0205a858 from club-house-games/src/auto/func_0205a858.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_020e2f24;
s32 func_0203c5a0(s32 arg0) {
    if (arg0 & data_020e2f24) {
        return 0;
    }
    data_020e2f24 |= arg0;
    return 1;
}
