/* compiler: 2.0/sp1p5  */
/* FSi_ExecuteSyncCommand from blue-dragon-awakened-shadow/src/auto/FSi_ExecuteSyncCommand.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009e88(void *, s32);
extern s32 func_02009cfc(void *, s32);
extern s32 func_0200a6bc(s32);
extern M2C_UNK func_0200a628();
s32 func_0200a5e4(void *arg0) {
    func_02009e88(arg0, func_02009cfc(arg0, (*(s32 *) ((s8 *) (arg0) + (0x10)))));
    if (func_0200a6bc((*(s32 *) ((s8 *) (arg0) + (8)))) != 0) {
        func_0200a628();
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x14))) == 0) {
        return 1;
    }
    return 0;
}
