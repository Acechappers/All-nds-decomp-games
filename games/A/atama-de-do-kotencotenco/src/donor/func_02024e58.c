/* compiler: 1.2/sp2p3  */
/* func_02064f00 from children-of-mana/src/auto/func_02064f00.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
s32 func_02024e58(void *arg0, u32 arg1) {
    if (arg1 >= (u32) (*(u16 *) ((s8 *) (arg0) + (0)))) {
        return 0;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (2))) & 1) {
        return (*(s32 *) ((s8 *) (arg0) + (4))) + (arg1 * 0x10);
    }
    return (*(s32 *) ((s8 *) (arg0) + (4))) + (arg1 * 8);
}
