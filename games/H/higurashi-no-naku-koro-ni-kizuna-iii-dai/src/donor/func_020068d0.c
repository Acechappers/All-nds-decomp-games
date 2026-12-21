/* compiler: 2.0/sp1p5  */
/* func_02039d10 from blue-dragon-plus/src/auto/func_02039d10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
void func_020068d0(s32 arg0, s32 arg1, s32 arg2) {
    s8 var_r3;

    (*(s32 *) ((s8 *) (arg0) + (0)))   = arg1;
    var_r3                             = 0;
    (*(u32 *) ((s8 *) (arg0) + (4)))   = (u32) ((u32) * (M2C_UNK *) arg2 >> 8);
    (*(s8 *) ((s8 *) (arg0) + (0xF)))  = 0;
    (*(s8 *) ((s8 *) (arg0) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (8)))   = 0;
    (*(s8 *) ((s8 *) (arg0) + (0x11))) = 3;
    (*(s16 *) ((s8 *) (arg0) + (0xC))) = 0;
    (*(s8 *) ((s8 *) (arg0) + (0xE)))  = 0;
    if (((u32) (*(M2C_UNK *) arg2 << 0x1C) >> 0x1C) != 0) {
        var_r3 = 1;
    }
    (*(s8 *) ((s8 *) (arg0) + (0x12))) = var_r3;
}
