/* compiler: 1.2/sp2p3  */
/* func_02005d3c from dragon-ball-z-supersonic-warriors-2/src/donor/func_02005d3c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
void func_02021ef0(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000014 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
