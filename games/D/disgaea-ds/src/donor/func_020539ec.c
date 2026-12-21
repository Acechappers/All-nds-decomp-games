/* compiler: 2.0/sp1p5  */
/* GX_EndLoadTex from blue-dragon-awakened-shadow/src/auto/GX_EndLoadTex.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02052848(M2C_UNK);
extern void func_02053fb8(M2C_UNK);
extern s32 data_020c4e14;
extern M2C_UNK data_020e7f94;
void func_020539ec(void) {
    if (data_020c4e14 != -1) {
        func_02053fb8(data_020c4e14);
    }
    func_02052848((*(s32 *) ((s8 *) (&data_020e7f94) + (0x14))));
    (*(s32 *) ((s8 *) (&data_020e7f94) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (&data_020e7f94) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&data_020e7f94) + (4)))    = 0;
    (*(s32 *) ((s8 *) (&data_020e7f94) + (0x14))) = 0;
}
