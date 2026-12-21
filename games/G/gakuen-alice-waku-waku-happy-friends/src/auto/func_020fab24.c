#include "engine.h"
#include "m2c.h"

void func_020fac80(M2C_UNK, M2C_UNK);
M2C_UNK func_020facb8(M2C_UNK);

void func_020fab24(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020facb8(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020fac80(arg0, var_r1);
        var_r1 = func_020facb8(arg0);
    } while (var_r1 != 0);
}
