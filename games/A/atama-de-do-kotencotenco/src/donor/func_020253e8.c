/* compiler: 1.2/sp2p3  */
/* func_020655f8 from children-of-mana/src/auto/func_020655f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
s32 func_020253e8(void *arg0, u32 arg1) {
    void *temp_r3;

    temp_r3 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (arg1 < (u32) (*(u16 *) ((s8 *) (temp_r3) + (0)))) {
        (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (temp_r3) + (0xC))) + (arg1 * 8));
        return 1;
    }
    return 0;
}
