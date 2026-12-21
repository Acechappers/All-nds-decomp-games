/* compiler: 2.0/sp1p5  */
/* func_02031704 from blue-dragon-plus/src/auto/func_02031704.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0201e14c(M2C_UNK);
extern M2C_UNK func_020066d4(s32, s32, M2C_UNK);
s32 func_020208ac(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                             = func_0201e14c(arg1);
    (*(s32 *) ((s8 *) (arg0) + (0xA4))) = temp_r0;
    func_020066d4(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}
