/* func_0204f324 from fairy-tail-kardia/src/auto/func_0204f324.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_02180084;
s32 func_020890fc(s32 arg0, s32 arg1) {
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0  = _Z20DisableIRQInterruptsv();
    temp_r1  = *((M2C_UNK *) ((s8 *) &data_02180084 + (arg0 * 4)));
    temp_r4  = *temp_r1;
    *temp_r1 = arg1;
    _Z20SetIRQInterruptStatei(temp_r0);
    return temp_r4;
}
