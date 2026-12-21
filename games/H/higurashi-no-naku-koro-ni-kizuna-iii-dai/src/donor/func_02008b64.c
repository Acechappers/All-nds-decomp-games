/* compiler: 2.0/sp1p5  */
/* FSi_WriteMemCallback from blue-dragon-awakened-shadow/src/auto/FSi_WriteMemCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020066d4(M2C_UNK, s32, M2C_UNK);
s32 func_02008b64(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020066d4(arg1, (*(s32 *) ((s8 *) (arg0) + (0x28))) + arg2, arg3);
    return 0;
}
