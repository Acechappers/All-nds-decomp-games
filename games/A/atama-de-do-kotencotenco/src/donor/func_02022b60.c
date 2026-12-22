/* compiler: 2.0/sp1p5  */
/* NNS_SndHeapSaveState from blue-dragon-awakened-shadow/src/auto/NNS_SndHeapSaveState.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02024924(s32, u16);
extern M2C_UNK func_020248c8(s32, M2C_UNK);
extern s32 func_020229bc(void *);
s32 func_02022b60(void *arg0) {
    if (func_02024924((*(s32 *) ((s8 *) (arg0) + (0))), (*(u16 *) ((s8 *) (arg0) + (0xC)))) == 0) {
        return -1;
    }
    if (func_020229bc(arg0) != 0) {
        return (*(u16 *) ((s8 *) (arg0) + (0xC))) - 1;
    }
    func_020248c8((*(s32 *) ((s8 *) (arg0) + (0))), 0);
    return -1;
}
