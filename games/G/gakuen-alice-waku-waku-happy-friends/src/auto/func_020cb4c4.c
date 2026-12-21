#include "engine.h"
#include "m2c.h"

void func_020cb8c0(M2C_UNK, M2C_UNK);
M2C_UNK func_020cb8f8(M2C_UNK);

void func_020cb4c4(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020cb8f8(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020cb8c0(arg0, var_r1);
        var_r1 = func_020cb8f8(arg0);
    } while (var_r1 != 0);
}
