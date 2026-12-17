/* compiler: 1.2/sp2p3  */
/* func_0203f7ec from goldeneye-rogue-agent/src/donor/func_0203f7ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02040a50(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0203f7d4(s32 arg0, s32 arg1, s32 arg2) {
    *(M2C_UNK *) arg0 = func_02040a50((*(s32 *) ((s8 *) (arg1) + (8))), (s32) (u16) arg2,
                                      (s32) ((u32) ((*(s32 *) ((s8 *) (arg1) + (0))) * 0x10) >> 0x10));
}
