/* compiler: 2.0/sp1p5  */
/* GX_BeginLoadOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_BeginLoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02086b60();
extern M2C_UNK data_0217fd68;
void func_0208633c(void) {
    s32 temp_r0;

    temp_r0                                    = func_02086b60();
    (*(s32 *) ((s8 *) (&data_0217fd68) + (8))) = temp_r0;
    switch (temp_r0) {
        case 0x0:
            return;
        case 0x40:
            (*(s32 *) ((s8 *) (&data_0217fd68) + (4))) = 0x06894000;
            return;
        case 0x20:
            (*(s32 *) ((s8 *) (&data_0217fd68) + (4))) = 0x06890000;
            return;
    }
}
