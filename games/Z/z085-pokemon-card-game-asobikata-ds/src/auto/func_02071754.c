#include "m2c.h"

M2C_UNK func_02071074(s32, M2C_UNK);                /* extern */
extern s32 data_020ee52c;

void func_02071754(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = data_020ee52c;
    }
    func_02071074(var_r1, arg0);
}
