/* compiler: 2.0/sp1p5  */
/* NNS_SndArcSetFileAddress from blue-dragon-awakened-shadow/src/auto/NNS_SndArcSetFileAddress.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_02102510;
void func_0201e174(s32 arg0, s32 arg1) {
    (*(s32 *) ((s8 *) (((*(s32 *) ((s8 *) (data_02102510) + (0x84))) + (arg0 * 0x10))) + (0x14))) = arg1;
}
