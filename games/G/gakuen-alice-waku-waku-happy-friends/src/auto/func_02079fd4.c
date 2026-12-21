#include "engine.h"
#include "m2c.h"

M2C_UNK func_020664b4(M2C_UNK);
void func_0207a008(M2C_UNK, M2C_UNK);

void func_02079fd4(s32 arg0) {
    s32 var_r1;

    var_r1 = func_020664b4(arg0);
    if (var_r1 == 0) {
        return;
    }
    do {
        func_0207a008(arg0, var_r1);
        var_r1 = func_020664b4(arg0);
    } while (var_r1 != 0);
}
