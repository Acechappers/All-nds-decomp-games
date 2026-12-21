/* compiler: 2.0/sp1p5  */
/* GX_EndLoadTex from blue-dragon-awakened-shadow/src/auto/GX_EndLoadTex.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02001c20(M2C_UNK);
extern void func_02006308(M2C_UNK);
extern s32 data_020db344;
extern M2C_UNK data_020fc07c;
void func_020035cc(void) {
    if (data_020db344 != -1) {
        func_02006308(data_020db344);
    }
    func_02001c20((*(s32 *) ((s8 *) (&data_020fc07c) + (0x14))));
    (*(s32 *) ((s8 *) (&data_020fc07c) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc07c) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc07c) + (4)))    = 0;
    (*(s32 *) ((s8 *) (&data_020fc07c) + (0x14))) = 0;
}
