/* func_0205a9bc from madagascar/src/auto/func_0205a9bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02047620;
void _ZN5Sound6Player19SetPlayableSeqCountEii(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02047620 + (arg0 * 0x1C))) = (s32) (u16) arg1;
}
