#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c7434(M2C_UNK, M2C_UNK);
void func_020c74a0(M2C_UNK, M2C_UNK);

void func_020c74f0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 <= 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, u8 *, 4)) {
        return;
    }
    temp_r0                  = func_020c7434(arg0, arg1);
    M2C_FIELD(arg0, u8 *, 4) = (u8) arg1;
    if (temp_r0 < 0) {
        return;
    }
    func_020c74a0(arg0, arg1);
}
