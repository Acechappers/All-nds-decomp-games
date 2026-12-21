#include "engine.h"
#include "m2c.h"

void func_02029b88(M2C_UNK);
M2C_UNK func_0202a394(M2C_UNK);
void func_0202a39c(M2C_UNK);
M2C_UNK func_02033044(M2C_UNK);

extern u8 data_020d6290;

void func_0202a694(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0 = (void *) func_0202a394(arg0);
    if ((M2C_FIELD(temp_r0, u8 *, 4) != 0) && (data_020d6290 != 0)) {

    } else {
        M2C_FIELD(arg0, s8 *, 2) = (s8) arg1;
        if (arg1 < 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
        M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 6);
    }
    if (M2C_FIELD(temp_r0, u8 *, 4) == 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 5);
        if (temp_r0_2 == 0xFF) {
            return;
        }
        func_02029b88(func_02033044((s32) temp_r0_2));
        M2C_FIELD(temp_r0, u8 *, 5) = 0xFFU;
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 8) == 0) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 5) == 0xFF) {
        func_0202a39c((s32) temp_r0);
    }
    temp_r0_3                      = (void *) func_02033044((s32) M2C_FIELD(temp_r0, u8 *, 5));
    M2C_FIELD(temp_r0_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r0_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 4) + 0x10);
}
