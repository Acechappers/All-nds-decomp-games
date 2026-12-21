/* compiler: 2.0/sp1p5  */
/* GX_EndLoadTexPltt from blue-dragon-awakened-shadow/src/auto/GX_EndLoadTexPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02001df8(M2C_UNK);
extern void func_02006308(M2C_UNK);
extern s32 data_020db344;
extern M2C_UNK data_020fc07c;
void func_020036b8(void) {
    if (data_020db344 != -1) {
        func_02006308(data_020db344);
    }
    func_02001df8((*(s32 *) ((s8 *) (&data_020fc07c) + (0xC))));
    (*(s32 *) ((s8 *) (&data_020fc07c) + (0xC))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc07c) + (8)))   = 0;
}
