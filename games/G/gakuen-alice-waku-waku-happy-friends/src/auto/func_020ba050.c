#include "engine.h"
#include "m2c.h"

void func_020ba23c(M2C_UNK, M2C_UNK);
M2C_UNK func_020ba274(M2C_UNK);

void func_020ba050(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020ba274(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_020ba23c(arg0, var_r1);
        var_r1 = func_020ba274(arg0);
    } while (var_r1 != 0);
}
