#include "engine.h"
#include "m2c.h"

void func_02075e74(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020762bc(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02088b90(M2C_UNK);

void func_02074410(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r2;

    temp_r2 = (u8) func_02088b90(arg3);
    if (M2C_FIELD(arg1, u8 *, 0x10) != 0) {
        func_02075e74(arg0, arg1, (s32) temp_r2, arg2);
        return;
    }
    func_020762bc(arg0, arg1, (s32) temp_r2);
}
