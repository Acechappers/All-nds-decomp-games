#include "engine.h"
#include "m2c.h"

void func_020d7f6c(M2C_UNK, M2C_UNK);
M2C_UNK func_020d8d74(M2C_UNK);
M2C_UNK func_020d8d7c(M2C_UNK);
void func_020d8d84(M2C_UNK, M2C_UNK);
M2C_UNK func_020fd3a0(M2C_UNK);

void func_020d82c4(s32 arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        func_020d8d84(arg0, func_020fd3a0(0));
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    }
    if (func_020d8d74(arg0) == 0) {
        return;
    }
    temp_r0 = func_020d8d7c(arg0);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020d7f6c(arg0, 1);
            return;
        case 2:
            func_020d7f6c(arg0, 0xF);
            M2C_FIELD(arg0, s32 *, 0x30) = 1;
            return;
        default:
        case 0:
            func_020d7f6c(arg0, 0xF);
            return;
    }
}
