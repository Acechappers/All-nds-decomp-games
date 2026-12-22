/* compiler: 1.2/sp2p3  */
/* func_020665b8 from children-of-mana/src/auto/func_020665b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
void func_020262f8(void *arg0, s16 arg1, s16 arg2) {
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 1) {
        (*(u16 *) ((s8 *) (arg0) + (0x12))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x12))) | 8);
        (*(s16 *) ((s8 *) (arg0) + (0xC)))  = arg1;
        (*(s16 *) ((s8 *) (arg0) + (0xE)))  = arg2;
    }
}
