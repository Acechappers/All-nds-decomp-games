/* compiler: 1.2/sp2p3  */
/* func_020ad9e0 from goldeneye-rogue-agent/src/auto/func_020ad9e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_020e2318;
extern s32 data_020e231c;
s32 func_020adf28(s32 arg0) {
    if (arg0 & 3) {
        if ((data_020e231c != 0) || (data_020e2318 != 0)) {
            return 1;
        }
        return 0;
    }
    if (arg0 & 1) {
        return data_020e231c;
    }
    if (arg0 & 2) {
        return data_020e2318;
    }
    return 0;
}
