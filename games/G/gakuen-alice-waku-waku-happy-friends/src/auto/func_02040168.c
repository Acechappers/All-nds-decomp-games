#include "engine.h"
#include "m2c.h"

void func_02040230(M2C_UNK, M2C_UNK);
M2C_UNK func_020476d0(M2C_UNK);

void func_02040168(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x374);
    var_r2  = -1;
    if (temp_r0 != 0) {
        var_r2 = func_020476d0(temp_r0);
    }
    if (var_r2 == -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x370) = var_r2;
    func_02040230(arg0, 3);
}
