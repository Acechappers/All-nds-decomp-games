#include "engine.h"
#include "m2c.h"

void func_02016358(M2C_UNK);
void func_0202381c(M2C_UNK);

void func_0201ecf8(s32 arg0) {
    s32 temp_r0;

    func_0202381c(M2C_FIELD(arg0, s32 *, 0x28));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_0202381c(temp_r0);
    }
    func_02016358(M2C_FIELD(arg0, s32 *, 8));
}
