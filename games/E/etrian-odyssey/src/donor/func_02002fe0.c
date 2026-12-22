/* compiler: 1.2/sp2p3  */
/* func_02055a90 from spider-man-2-usa/src/auto/func_02055a90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_02002fe0(void *arg0, s32 *arg1) {
    if (*(s32 *) 0x04000600 & 1) {
        return -1;
    }
    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) * (s32 *) 0x04000620;
    (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) * (s32 *) 0x04000624;
    (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) * (s32 *) 0x04000628;
    *arg1                            = *(s32 *) 0x0400062C;
    return 0;
}
