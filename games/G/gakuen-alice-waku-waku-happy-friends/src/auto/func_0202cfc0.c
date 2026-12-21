#include "engine.h"
#include "m2c.h"

void func_0202d208(M2C_UNK, M2C_UNK);
M2C_UNK func_0202d240(M2C_UNK);

void func_0202cfc0(s32 arg0) {
    s32 var_r1;

    var_r1 = func_0202d240(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_0202d208(arg0, var_r1);
        var_r1 = func_0202d240(arg0);
    } while (var_r1 != 0);
}
