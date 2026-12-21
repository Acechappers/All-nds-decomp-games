#include "engine.h"
#include "m2c.h"

void func_02027c10(M2C_UNK, M2C_UNK);
M2C_UNK func_02027c48(M2C_UNK);

void func_02027970(s32 arg0) {
    s32 var_r1;

    var_r1 = func_02027c48(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_02027c10(arg0, var_r1);
        var_r1 = func_02027c48(arg0);
    } while (var_r1 != 0);
}
