/* compiler: 1.2/sp2p3  */
/* func_02031c48 from goldeneye-rogue-agent/src/auto/func_02031c48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern void *func_020300c8(s32);
void *func_02031c30(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x14)));
    if (temp_r1 == 0) {
        return arg0;
    }
    temp_r0 = (*(u16 *) ((s8 *) (arg0) + (0x1C))) & 0x10;
    if (temp_r0 != 0) {
        return (void *) temp_r0;
    }
    return func_020300c8(temp_r1);
}
