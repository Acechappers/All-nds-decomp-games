#include "engine.h"
#include "m2c.h"

M2C_UNK func_02029988(M2C_UNK, M2C_UNK);
M2C_UNK func_02035094(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02035240(M2C_UNK);

void func_0207d6c0(s32 arg0, s32 arg1) {
    u16 temp_r6_2;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg1, void **, 0xC);
    func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC));
    temp_r6_2 = (u16) func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x14));
    func_02035094(arg1, M2C_FIELD(temp_r6, s32 *, 0x18), M2C_FIELD(temp_r6, s32 *, 0x1C));
    if (func_02029988(M2C_FIELD(arg1, s32 *, 0x14), 0x5A) == 0) {
        return;
    }
    if (temp_r6_2 == 0) {
        M2C_FIELD(arg1, s32 *, 0x1CC) = 5;
        M2C_FIELD(arg1, s32 *, 0x1E8) = 7;
        M2C_FIELD(arg1, s32 *, 0x1EC) = -0x90;
        func_02035240(0xC);
    } else {
        M2C_FIELD(arg1, s32 *, 0x1CC) = 5;
        M2C_FIELD(arg1, s32 *, 0x1E8) = 0xC;
        M2C_FIELD(arg1, s32 *, 0x1EC) = 0xF0;
    }
    M2C_FIELD(arg0, s32 *, 0x172C) = -1;
    M2C_FIELD(arg1, s32 *, 0x1D4)  = -1;
}
