/* compiler: 2.0/sp1p5  */
/* GX_EndLoadBGExtPltt from blue-dragon-awakened-shadow/src/auto/GX_EndLoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02001a74(M2C_UNK);
extern void func_02006308(M2C_UNK);
extern s32 data_020db344;
extern M2C_UNK data_020fc060;
void func_02003270(void) {
    if (data_020db344 != -1) {
        func_02006308(data_020db344);
    }
    func_02001a74((*(s32 *) ((s8 *) (&data_020fc060) + (0x14))));
    (*(s32 *) ((s8 *) (&data_020fc060) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc060) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc060) + (0xC)))  = 0;
}
