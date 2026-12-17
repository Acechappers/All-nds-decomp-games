/* compiler: 2.0/sp1p5  */
/* GX_EndLoadOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_EndLoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02086848(M2C_UNK);
extern void func_02087010(M2C_UNK);
extern s32 data_020c9934;
extern M2C_UNK data_0217fd68;
void func_020863f8(void) {
    if (data_020c9934 != -1) {
        func_02087010(data_020c9934);
    }
    func_02086848((*(s32 *) ((s8 *) (&data_0217fd68) + (8))));
    (*(s32 *) ((s8 *) (&data_0217fd68) + (8))) = 0;
    (*(s32 *) ((s8 *) (&data_0217fd68) + (4))) = 0;
}
