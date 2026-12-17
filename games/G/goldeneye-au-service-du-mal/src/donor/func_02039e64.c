/* compiler: 2.0/sp1p5  */
/* func_02032768 from fairy-tail-kardia/src/auto/func_02032768.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020c5e5c;
void func_02039e64(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    (*(s32 *) ((s8 *) (&data_020c5e5c) + (0x94))) = (s32) (arg0 | (arg1 << 0x10) | (var_r2 << 0xF));
}
