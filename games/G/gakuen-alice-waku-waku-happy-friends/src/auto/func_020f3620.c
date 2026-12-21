#include "engine.h"
#include "m2c.h"

void func_020f3a8c(M2C_UNK, M2C_UNK);
M2C_UNK func_020f3ac4(M2C_UNK);

void func_020f3620(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020f3ac4(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020f3a8c(arg0, var_r1);
        var_r1 = func_020f3ac4(arg0);
    } while (var_r1 != 0);
}
