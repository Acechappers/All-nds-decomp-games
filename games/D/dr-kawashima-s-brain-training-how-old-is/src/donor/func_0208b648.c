/* compiler: 1.2/sp2p3  */
/* func_02064f8c from children-of-mana/src/auto/func_02064f8c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
s32 func_0208b648(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) & 1) {
        return (*(s32 *) ((s8 *) (arg0) + (4))) + ((*(u16 *) ((s8 *) (arg0) + (0))) * 0x10);
    }
    return (*(s32 *) ((s8 *) (arg0) + (4))) + ((*(u16 *) ((s8 *) (arg0) + (0))) * 8);
}
