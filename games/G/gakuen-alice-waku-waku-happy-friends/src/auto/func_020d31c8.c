#include "engine.h"
#include "m2c.h"

void func_020d33c4(M2C_UNK, M2C_UNK);
M2C_UNK func_020d33fc(M2C_UNK);

void func_020d31c8(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020d33fc(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020d33c4(arg0, var_r1);
        var_r1 = func_020d33fc(arg0);
    } while (var_r1 != 0);
}
