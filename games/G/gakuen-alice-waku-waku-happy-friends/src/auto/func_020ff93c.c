#include "engine.h"
#include "m2c.h"

void func_02032390(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ff93c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 8);
    } else {
        var_r0 = 0;
    }
    func_02032390(var_r0, (s32) (s16) arg1, (s32) (s16) arg2);
}
