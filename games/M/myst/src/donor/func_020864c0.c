/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02086aac(M2C_UNK);
extern void func_02087010(M2C_UNK);
extern s32 data_020c9934;
extern M2C_UNK data_0217fd68;
void func_020864c0(void) {
    if (data_020c9934 != -1) {
        func_02087010(data_020c9934);
    }
    func_02086aac((*(s32 *) ((s8 *) (&data_0217fd68) + (0x18))));
    (*(s32 *) ((s8 *) (&data_0217fd68) + (0x18))) = 0;
}
