#include "engine.h"
#include "m2c.h"

void func_02082c6c(M2C_UNK, M2C_UNK);
void func_02083094(M2C_UNK);
M2C_UNK func_020c05b0(M2C_UNK);
void func_020c37f0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02082cfc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_r6;

    var_r6 = arg2;
    if (var_r6 < 0) {
        var_r6 = func_020c05b0(arg1);
    }
    func_02082c6c(arg0, (s32) (u16) var_r6);
    temp_r5 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, u16 *, 2);
    func_020c37f0(temp_r5, arg1, var_r6);
    *(s8 *) (temp_r5 + var_r6) = 0;
    func_02083094(arg0);
}