#include "engine.h"
#include "m2c.h"

void func_02043ff4(M2C_UNK, M2C_UNK);
M2C_UNK func_02044238(M2C_UNK);
M2C_UNK func_0204424c(M2C_UNK);
M2C_UNK func_020443f8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020156e0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02044238(arg0);
    func_02043ff4(arg0, func_020443f8(arg0, temp_r4, func_0204424c(arg0), 2));
    M2C_FIELD(arg1, s32 *, 0x10) = func_02044238(arg0);
    M2C_FIELD(arg1, s32 *, 8)    = func_02044238(arg0);
    M2C_FIELD(arg1, s32 *, 0x14) = func_0204424c(arg0);
    M2C_FIELD(arg1, s32 *, 0xC)  = func_0204424c(arg0);
    temp_r0                      = M2C_FIELD(arg1, s32 *, 0x14) - M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0)    = temp_r0;
    M2C_FIELD(arg1, s32 *, 4)    = temp_r0;
}
