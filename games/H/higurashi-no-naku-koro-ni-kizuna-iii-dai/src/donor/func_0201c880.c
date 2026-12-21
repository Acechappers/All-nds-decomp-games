/* compiler: 2.0/sp1p5  */
/* NNS_SndFreeAlarm from blue-dragon-awakened-shadow/src/auto/NNS_SndFreeAlarm.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02101560;
void func_0201c880(s32 arg0) {
    (*(s32 *) ((s8 *) (&data_02101560) + (4))) = (s32) ((*(s32 *) ((s8 *) (&data_02101560) + (4))) & ~(1 << arg0));
}
