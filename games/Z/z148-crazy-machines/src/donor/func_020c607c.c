/* compiler: 2.0/sp1p5  */
/* DWC_SetMemFunc from blue-dragon-awakened-shadow/src/auto/DWC_SetMemFunc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02151910;
void func_020c607c(s32 arg0, s32 arg1) {
    (*(s32 *) ((s8 *) (&data_02151910) + (4))) = arg0;
    (*(s32 *) ((s8 *) (&data_02151910) + (0))) = arg1;
}
