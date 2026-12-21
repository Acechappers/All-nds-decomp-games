#include "engine.h"
#include "m2c.h"

void func_02055e74(M2C_UNK, M2C_UNK);

void func_02055e8c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r4;

    temp_r0 = *(M2C_UNK *) arg0;
    var_r4  = arg1;
    if (temp_r0 == 0) {
        return;
    }
    if (var_r4 == 0) {
        var_r4 = temp_r0;
    }
    temp_r0_2 = M2C_FIELD(var_r4, s32 *, 0x10);
    if (temp_r0_2 & 2) {
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        if (temp_r1 != 0) {
            func_02055e8c(arg0, temp_r1);
        }
        func_02055e74(arg0, var_r4);
        return;
    }
    if (temp_r0_2 & 1) {
        temp_r1_2 = M2C_FIELD(var_r4, s32 *, 8);
        if (temp_r1_2 == 0) {
            return;
        }
        func_02055e8c(arg0, temp_r1_2);
        return;
    }
    M2C_FIELD(var_r4, M2C_UNK(**)(s32), 0xC)(M2C_FIELD(var_r4, s32 *, 0x14));
    temp_r1_3 = M2C_FIELD(var_r4, s32 *, 8);
    if (temp_r1_3 == 0) {
        return;
    }
    func_02055e8c(arg0, temp_r1_3);
}
