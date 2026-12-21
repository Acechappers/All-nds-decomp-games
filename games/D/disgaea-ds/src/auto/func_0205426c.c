/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK _Z24SetDMACompletionCallbackiPFviEi(s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_01ffe1b0(s32, s32, s32, s32);          /* extern */
M2C_UNK func_02054d0c(M2C_UNK);                     /* extern */
extern M2C_UNK data_020e7fb4;
extern M2C_UNK func_02054318;

void func_0205426c(void) {
    s32 temp_r4;
    u32 temp_r1;
    u32 var_r5;

    var_r5 = M2C_FIELD(&data_020e7fb4, u32 *, 0xC);
    if (var_r5 == 0) {
        return;
    }
    if (var_r5 >= 0x1D8U) {
        var_r5 = 0x1D8;
    }
    temp_r4                               = M2C_FIELD(&data_020e7fb4, s32 *, 8);
    temp_r1                               = M2C_FIELD(&data_020e7fb4, u32 *, 0xC) - var_r5;
    M2C_FIELD(&data_020e7fb4, u32 *, 0xC) = temp_r1;
    M2C_FIELD(&data_020e7fb4, s32 *, 8)   = (s32) (temp_r4 + var_r5);
    if (temp_r1 == 0) {
        _Z24SetDMACompletionCallbackiPFviEi(M2C_FIELD(&data_020e7fb4, s32 *, 4), &func_02054318, 0);
        func_01ffe1b0(M2C_FIELD(&data_020e7fb4, s32 *, 4), temp_r4, 0x04000400, -0x3BC00000 | (var_r5 >> 2));
        func_02054d0c(0x200000);
        return;
    }
    func_01ffe1b0(M2C_FIELD(&data_020e7fb4, s32 *, 4), temp_r4, 0x04000400, 0x84400000 | (var_r5 >> 2));
    func_02054d0c(0x200000);
}
