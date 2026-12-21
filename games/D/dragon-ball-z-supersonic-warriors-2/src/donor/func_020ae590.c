/* compiler: 1.2/sp2p3  */
/* func_02054008 from children-of-mana/src/auto/func_02054008.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020ad2f8(void *, s32);
extern M2C_UNK func_020ad474(void *, s32);
extern M2C_UNK func_020ae5d8();
extern s32 func_020ae67c(s32);
s32 func_020ae590(void *arg0) {
    func_020ad474(arg0, func_020ad2f8(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_020ae67c((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_020ae5d8();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
