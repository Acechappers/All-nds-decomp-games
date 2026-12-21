/* compiler: 2.0/sp1p5  */
/* PMi_SetLEDAsync from blue-dragon-awakened-shadow/src/auto/PMi_SetLEDAsync.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200adf0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 func_0200ae70(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    switch (arg0) {
        case 1:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 == 0) {
        return 0xFFFF;
    }
    return func_0200adf0(var_r0, 0, 0, arg1, arg2);
}
