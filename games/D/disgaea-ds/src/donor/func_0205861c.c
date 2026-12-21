/* compiler: 2.0/sp1p5  */
/* SND_GetCurrentCommandTag from blue-dragon-awakened-shadow/src/auto/SND_GetCurrentCommandTag.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205750c(void);
extern void func_02057520(M2C_UNK);
extern M2C_UNK data_020e84c0;
s32 func_0205861c(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0205750c();
    if ((*(s32 *) ((s8 *) (&data_020e84c0) + (8))) == 0) {
        var_r4 = (*(s32 *) ((s8 *) (&data_020e84c0) + (4)));
    } else {
        var_r4 = (*(s32 *) ((s8 *) (&data_020e84c0) + (0x20)));
    }
    func_02057520(temp_r0);
    return var_r4;
}
