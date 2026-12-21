/* compiler: 2.0/sp1p5  */
/* func_02025a30 from crafting-mama/src/auto/func_02025a30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c538(M2C_UNK *, s32);
extern M2C_UNK func_0200ce24(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK data_02107b00;
extern M2C_UNK func_0200c8f4;
void func_0200ce74(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_UNK var_r0;

    var_r0 = 1;
    if (arg8 != 0) {
        var_r0 = 2;
    }
    func_0200ce24(var_r0, arg3, arg4);
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x4FC))) = arg0;
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x500))) = arg1;
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x504))) = arg2;
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x510))) = arg6;
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x514))) = arg7;
    (*(s32 *) ((s8 *) (&data_02107b00) + (0x518))) = arg8;
    func_0200c538(&func_0200c8f4, arg5);
}
