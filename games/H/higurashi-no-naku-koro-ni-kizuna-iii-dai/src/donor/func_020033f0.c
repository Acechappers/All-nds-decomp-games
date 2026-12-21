/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadOBJExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02002098(M2C_UNK);
extern void func_02006308(M2C_UNK);
extern s32 data_020db344;
extern M2C_UNK data_020fc060;
void func_020033f0(void) {
    if (data_020db344 != -1) {
        func_02006308(data_020db344);
    }
    func_02002098((*(s32 *) ((s8 *) (&data_020fc060) + (0x18))));
    (*(s32 *) ((s8 *) (&data_020fc060) + (0x18))) = 0;
}
