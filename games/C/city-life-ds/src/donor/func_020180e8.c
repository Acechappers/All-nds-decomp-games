/* compiler: 2.0/sp1p5  */
/* NNS_G3dGlbGetWV from blue-dragon-awakened-shadow/src/auto/NNS_G3dGlbGetWV.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02018058();
extern M2C_UNK data_020e7580;
extern M2C_UNK data_020e76e0;
M2C_UNK *func_020180e8(void) {
    if (!((*(s32 *) ((s8 *) (&data_020e7580) + (0xFC))) & 0x80)) {
        func_02018058();
        (*(s32 *) ((s8 *) (&data_020e7580) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020e7580) + (0xFC))) | 0x80);
    }
    return &data_020e76e0;
}
