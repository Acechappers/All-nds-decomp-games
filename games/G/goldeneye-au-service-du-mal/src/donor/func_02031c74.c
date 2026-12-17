/* compiler: 1.2/sp2p3  */
/* func_02031c8c from goldeneye-rogue-agent/src/auto/func_02031c8c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 func_02030320(s32);
s32 func_02031c74(void *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x14)));
    if (temp_r1 == 0) {
        return 0;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0x1C))) & 0x10) {
        return 1;
    }
    return func_02030320(temp_r1);
}
