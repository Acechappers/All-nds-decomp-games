/* compiler: 2.0/sp1p5  */
/* func_0206b54c from children-of-mana/src/auto/func_0206b54c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_020231ac(void *arg0, s32 *arg1, s32 *arg2) {
    (*(u16 *) ((s8 *) (arg0) + (0x10))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x10))) & ~1);
    (*(u16 *) ((s8 *) (arg0) + (0x20))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x20))) & ~1);
    *arg1                               = (*(s32 *) ((s8 *) (arg0) + (8)));
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    *arg2                               = (*(s32 *) ((s8 *) (arg0) + (0x18)));
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0;
}
