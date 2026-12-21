#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202aec4(M2C_UNK);
void func_0202b704(M2C_UNK, M2C_UNK);

void func_0202cd2c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = (void *) func_0202aec4(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg1;
    func_0202b704(0, (s32) temp_r0);
}
