#include "engine.h"
#include "m2c.h"

void func_02055d7c(M2C_UNK, M2C_UNK);

void func_02055a60(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_02055d7c(temp_r0, arg0);
}
