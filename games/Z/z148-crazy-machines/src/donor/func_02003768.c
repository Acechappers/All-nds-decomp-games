/* compiler: 2.0/sp1p5  */
/* func_02017ba0 from crafting-mama/src/auto/func_02017ba0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_021057c4;
s32 func_02003768(void) {
    s32 temp_r0;

    temp_r0                                       = (*(s32 *) ((s8 *) (&data_021057c4) + (0x18))) + 1;
    (*(s32 *) ((s8 *) (&data_021057c4) + (0x18))) = temp_r0;
    return temp_r0;
}
