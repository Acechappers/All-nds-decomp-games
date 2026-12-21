#include "engine.h"
#include "m2c.h"

void func_02104358(M2C_UNK, M2C_UNK);
void func_021043b4(M2C_UNK, M2C_UNK);

void func_021042d8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r1_2;
    void **var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 != NULL) {
        var_r0 = M2C_FIELD(temp_r1, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    temp_r0   = M2C_FIELD(*var_r0, s32(**)(), 0x24)(var_r0);
    temp_r1_2 = temp_r0 - 1;
    if (temp_r1_2 <= 1U) {
        func_021043b4(arg0, (s32) temp_r1_2);
        return;
    }
    if ((temp_r0 >= 5) && (temp_r0 < 0xD)) {
        func_02104358(arg0, temp_r0 - 5);
        return;
    }
    if ((temp_r0 >= 0) && (temp_r0 < 8)) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x18) = 0;
}
