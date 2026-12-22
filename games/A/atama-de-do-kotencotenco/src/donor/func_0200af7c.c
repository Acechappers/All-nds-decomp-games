/* compiler: 1.2/sp2p3  */
/* func_02054008 from children-of-mana/src/auto/func_02054008.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02009e28(void *, s32);
extern M2C_UNK func_02009fa4(void *, s32);
extern M2C_UNK func_0200afc4();
extern s32 func_0200b068(s32);
s32 func_0200af7c(void *arg0) {
    func_02009fa4(arg0, func_02009e28(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_0200b068((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_0200afc4();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
