#include "engine.h"
#include "m2c.h"

void func_0202e200(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0202cf14(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (arg2 == M2C_FIELD(temp_r1, s32 *, 4)) {
        return;
    }
    func_0202e200(arg0, (s32) temp_r1, arg2);
}
