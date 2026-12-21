/* compiler: 2.0/sp1p5  */
/* NNS_SndPlayerSetPlayerVolume from blue-dragon-awakened-shadow/src/auto/NNS_SndPlayerSetPlayerVolume.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020d4be8;
void func_0209b268(s32 arg0, s8 arg1) {
    *((u8 *) ((s8 *) &data_020d4be8 + (arg0 * 0x24))) = arg1;
}
