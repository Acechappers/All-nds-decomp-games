#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);
M2C_UNK func_02019da0(M2C_UNK, M2C_UNK);
void func_02019db8(M2C_UNK, M2C_UNK);

s32 func_0202520c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r1;

    temp_r5 = func_02007e20();
    temp_r0 = func_02019da0(arg0, 0);
    if (temp_r0 != 0) {
        func_02019db8(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_02007e34(temp_r5);
    return temp_r0;
}
