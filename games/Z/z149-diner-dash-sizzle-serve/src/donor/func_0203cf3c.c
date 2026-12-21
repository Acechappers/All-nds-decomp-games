/* compiler: 1.2/sp2p3  */
/* func_020748fc from children-of-mana/src/auto/func_020748fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203bd80(M2C_UNK *, void *);
extern M2C_UNK func_0203c520(s32);
extern M2C_UNK data_020e3808;
void func_0203cf3c(void *arg0) {
    func_0203c520((*(s32 *) ((s8 *) (arg0) + (0x40))));
    func_0203bd80(&data_020e3808, arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
}
