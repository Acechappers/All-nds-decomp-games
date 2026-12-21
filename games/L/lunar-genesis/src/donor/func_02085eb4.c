/* compiler: 1.2/sp2p3  */
/* func_0205a858 from club-house-games/src/auto/func_0205a858.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_0213f010;
s32 func_02085eb4(s32 arg0) {
    if (arg0 & data_0213f010) {
        return 0;
    }
    data_0213f010 |= arg0;
    return 1;
}
