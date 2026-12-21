/* compiler: 1.2/sp2p3  */
/* func_020758fc from children-of-mana/src/auto/func_020758fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208599c(s32, M2C_UNK);
extern s32 func_020859f8(s32, u16);
extern s32 func_02087784(void *);
s32 func_02087948(void *arg0) {
    if (func_020859f8((*(s32 *) ((s8 *) (arg0) + (0))), (*(u16 *) ((s8 *) (arg0) + (0xC)))) == 0) {
        return -1;
    }
    if (func_02087784(arg0) != 0) {
        return (*(u16 *) ((s8 *) (arg0) + (0xC))) - 1;
    }
    func_0208599c((*(s32 *) ((s8 *) (arg0) + (0))), 0);
    return -1;
}
