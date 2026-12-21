#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern M2C_UNK data_02159240;

void func_02057284(s32 arg0) {
    s32 temp_r0;

    temp_r0                               = func_02007e20();
    M2C_FIELD(&data_02159240, s32 *, 0xC) = arg0;
    func_02007e34(temp_r0);
}
