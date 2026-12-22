/* compiler: 2.0/sp1p5  */
/* NNS_SndStrmStart from blue-dragon-awakened-shadow/src/auto/NNS_SndStrmStart.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008a60(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_0200d840(void *);
extern M2C_UNK func_0200d828(void *);
s32 func_02022174(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02008a60((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
    temp_r0_2 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_0200d840(arg0 + 8);
    func_0200d828(arg0 + 0x14);
    temp_r0                             = (*(s32 *) ((s8 *) (arg0) + (0x24))) | 2;
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = temp_r0;
    return temp_r0;
}
