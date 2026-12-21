/* compiler: 2.0/sp1p5  */
/* FSi_ExecuteSyncCommand from blue-dragon-awakened-shadow/src/auto/FSi_ExecuteSyncCommand.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0204f9ac(void *, s32);
extern s32 func_0204fa08(void *, s32);
extern s32 func_020505e4(s32);
extern M2C_UNK func_020507f8();
s32 func_0205088c(void *arg0) {
    func_0204f9ac(arg0, func_0204fa08(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_020505e4((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_020507f8();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
