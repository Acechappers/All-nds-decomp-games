/* compiler: 1.2/sp2p3  */
/* func_020123bc from code-lyoko/src/auto/func_020123bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02077b8c();
extern s32 func_0207820c(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0213ba64;
extern M2C_UNK func_02077ba4;
s32 func_020781c8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_0207820c(arg0, &func_02077ba4, 0);
    (*(s32 *) ((s8 *) (&data_0213ba64) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_02077b8c();
    }
    return (*(s32 *) ((s8 *) (&data_0213ba64) + (0x20)));
}
