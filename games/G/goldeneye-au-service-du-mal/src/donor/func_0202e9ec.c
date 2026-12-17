/* compiler: 1.2/sp2p3  */
/* func_0202ea04 from goldeneye-rogue-agent/src/auto/func_0202ea04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
void func_0202e9ec(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000014 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
