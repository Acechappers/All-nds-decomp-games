#include "engine.h"
#include "m2c.h"

void func_0202731c(M2C_UNK, M2C_UNK);
M2C_UNK func_02027354(M2C_UNK);

void func_020271c0(s32 arg0) {
    s32 var_r1;

    var_r1 = func_02027354(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_0202731c(arg0, var_r1);
        var_r1 = func_02027354(arg0);
    } while (var_r1 != 0);
}
