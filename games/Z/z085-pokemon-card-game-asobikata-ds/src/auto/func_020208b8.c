#include "engine.h"
#include "m2c.h"

void func_0201633c(M2C_UNK, M2C_UNK);
void func_020237cc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020208b8(s32 arg0, s32 arg1) {
    s32 var_r0;
    u16 temp_r2;

    if (!(*M2C_FIELD(arg1, s32 **, 0x24) & 0x8000)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    if ((M2C_FIELD(arg1, s32 *, 8) != 0xC) && (temp_r2 = M2C_FIELD(arg1, u16 *, 0x16), (temp_r2 != 0))) {
        func_020237cc(M2C_FIELD(arg0, s32 *, 0x28), (s32) M2C_FIELD(arg1, u16 *, 0x14), (s32) temp_r2);
    }
    func_0201633c(M2C_FIELD(arg0, s32 *, 8), (s32) M2C_FIELD(arg1, s32 **, 0x24));
}
