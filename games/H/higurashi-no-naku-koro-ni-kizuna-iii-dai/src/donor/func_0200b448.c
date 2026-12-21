/* compiler: 2.0/sp1p5  */
/* RTC_GetDate from blue-dragon-awakened-shadow/src/auto/RTC_GetDate.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200b3d4(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0200ba50();
extern M2C_UNK data_020fe178;
extern M2C_UNK func_0200ba40;
s32 func_0200b448(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_0200b3d4(arg0, &func_0200ba40, 0);
    (*(s32 *) ((s8 *) (&data_020fe178) + (0x2C))) = temp_r0;
    if (temp_r0 == 0) {
        func_0200ba50();
    }
    return (*(s32 *) ((s8 *) (&data_020fe178) + (0x2C)));
}
