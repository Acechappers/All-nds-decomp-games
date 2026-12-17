/* compiler: 2.0/sp1p5  */
/* func_02027dc8 from blue-dragon-plus/src/auto/func_02027dc8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020c5e5c;
void func_02039e14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    (*(s32 *) ((s8 *) (&data_020c5e5c) + (0x9C))) =
        (s32) (arg5 | (arg0 | (arg1 * 0x10) | (arg2 << 6)) | (arg3 << 0x18) | (arg4 << 0x10));
}
