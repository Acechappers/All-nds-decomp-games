/* compiler: 2.0/sp1p5  */
/* _ZN5Event6GetBitEj from goldeneye-rogue-agent/src/auto/_ZN5Event6GetBitEj.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern s32 data_020ddc04;
s32 func_02072f44(s32 arg0) {
    return data_020ddc04 & (1 << arg0);
}
