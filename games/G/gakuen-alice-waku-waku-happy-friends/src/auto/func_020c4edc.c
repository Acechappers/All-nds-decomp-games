#include "engine.h"
#include "m2c.h"

M2C_UNK func_02029988(M2C_UNK, M2C_UNK);
M2C_UNK func_02063a8c(void);
M2C_UNK func_02063b30(M2C_UNK, M2C_UNK);
M2C_UNK func_02063c38(void);
M2C_UNK func_02063e90(void);
void func_020bec68(M2C_UNK, M2C_UNK);
void func_020c4d44(M2C_UNK, M2C_UNK);

void func_020c4edc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x32C);
    var_r5  = 0x3C - temp_r0;
    if (var_r5 <= 0) {
        var_r5 = 1;
    }
    if ((temp_r0 >= 0x8C) || (func_02063b30(func_02063a8c(), 0) != 0) || (func_02063c38(), (func_02063e90() != 0))) {
        func_02029988(M2C_FIELD(arg0, s32 *, 0x2E8), 0);
        M2C_FIELD(arg0, s32 *, 0x330) = 1;
        func_020c4d44(arg0, 1);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x304);
        if (temp_r0_2 == 1) {
            func_020bec68(arg0, 0x24);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 3;
            return;
        }
        if (temp_r0_2 == 3) {
            func_020bec68(arg0, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 5;
            return;
        }
        func_020bec68(arg0, 0x22);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 1;
        M2C_FIELD(arg0, s32 *, 0x2F4) = 8;
        M2C_FIELD(arg0, s32 *, 0x300) = 0x78;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x330) == 0) {
        if (func_02029988(M2C_FIELD(arg0, s32 *, 0x2E8), var_r5) == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x330) = 1;
        func_020c4d44(arg0, 1);
        func_020bec68(arg0, 0x31);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x32C) = (s32) (M2C_FIELD(arg0, s32 *, 0x32C) + 4);
    func_020c4d44(arg0, M2C_FIELD(arg0, s32 *, 0x330));
}
