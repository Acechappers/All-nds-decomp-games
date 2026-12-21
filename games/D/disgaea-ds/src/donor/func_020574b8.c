/* compiler: 2.0/sp1p5  */
/* func_02038dbc from blue-dragon-plus/src/auto/func_02038dbc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205750c(void);
extern void func_02057520(M2C_UNK);
extern M2C_UNK data_020e83ac;
s32 func_020574b8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0205750c();
    if (arg0 < (s32) (*(s32 *) ((s8 *) (&data_020e83ac) + (4)))) {
        (*(s32 *) ((s8 *) (&data_020e83ac) + (8))) = (s32) ((*(s32 *) ((s8 *) (&data_020e83ac) + (8))) + 1);
    }
    (*(s32 *) ((s8 *) (&data_020e83ac) + (4))) = arg0;
    func_02057520(temp_r0);
    return (*(s32 *) ((s8 *) (&data_020e83ac) + (8)));
}
