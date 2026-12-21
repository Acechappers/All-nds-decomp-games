#include "engine.h"
#include "m2c.h"

void func_020b779c(M2C_UNK, M2C_UNK);
M2C_UNK func_020b77d4(M2C_UNK);

void func_020b75a0(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020b77d4(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020b779c(arg0, var_r1);
        var_r1 = func_020b77d4(arg0);
    } while (var_r1 != 0);
}
