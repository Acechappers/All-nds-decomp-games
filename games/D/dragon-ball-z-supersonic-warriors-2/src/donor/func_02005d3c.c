/* compiler: 1.2/sp2p3  */
/* func_0202e9ec from goldeneye-au-service-du-mal/src/donor/func_0202e9ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
void func_02005d3c(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000014 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
