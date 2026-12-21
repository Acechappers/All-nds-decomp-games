#include "engine.h"
#include "m2c.h"

void func_020a11e4(M2C_UNK, M2C_UNK);
M2C_UNK func_020a121c(M2C_UNK);

void func_020a0fe8(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020a121c(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020a11e4(arg0, var_r1);
        var_r1 = func_020a121c(arg0);
    } while (var_r1 != 0);
}
