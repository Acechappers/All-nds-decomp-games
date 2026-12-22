/* compiler: 1.2/sp2p3  */
/* func_020757b4 from children-of-mana/src/auto/func_020757b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202b438();
extern s32 func_020214dc();
s32 func_0202152c(s32 *arg0, s32 arg1) {
    func_0202b438(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_020214dc(arg0) != 0) {
        return 1;
    }
    return 0;
}
