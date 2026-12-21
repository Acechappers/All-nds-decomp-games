/* compiler: 1.2/sp2p3  */
/* func_020123bc from code-lyoko/src/auto/func_020123bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b083c();
extern s32 func_020b0f90(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020dcde0;
extern M2C_UNK func_020b0854;
s32 func_020b0f4c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_020b0f90(arg0, &func_020b0854, 0);
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_020b083c();
    }
    return (*(s32 *) ((s8 *) (&data_020dcde0) + (0x20)));
}
