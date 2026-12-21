/* compiler: 2.0/sp1p5  */
/* func_02059a88 from fairy-tail-kardia/src/auto/func_02059a88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);
extern s16 func_02003ddc();
extern M2C_UNK data_020feaa8;
extern M2C_UNK data_020feaac;
void func_0200d168(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020feaac, 0x05000001);
    (*(s16 *) ((s8 *) (&data_020feaa8) + (6))) = func_02003ddc();
}
