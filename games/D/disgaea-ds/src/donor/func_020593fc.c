/* compiler: 2.0/sp1p5  */
/* func_0203f28c from blue-dragon-plus/src/auto/func_0203f28c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205750c(void);
extern void func_02057520(M2C_UNK);
extern M2C_UNK data_020ea040;
s32 func_020593fc(void) {
    s32 temp_r0;

    temp_r0 = func_0205750c();
    if ((*(s32 *) ((s8 *) (&data_020ea040) + (0x1C))) != 0) {
        func_02057520(temp_r0);
        return 0;
    }
    (*(s32 *) ((s8 *) (&data_020ea040) + (0x1C))) = 1;
    func_02057520(temp_r0);
    return 1;
}
