/* compiler: 1.2/sp2p3  */
/* func_020015b4 from children-of-mana/src/donor/func_020015b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02018c6c(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x1C)));
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x20)));
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x28))) -
                                                 ((*(s32 *) ((s8 *) (arg0) + (0x18))) & (*(s32 *) ((s8 *) (arg0) + (0x2C)))));
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x18)));
}
