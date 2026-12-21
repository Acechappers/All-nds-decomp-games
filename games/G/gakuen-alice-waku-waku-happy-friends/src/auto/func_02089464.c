#include "engine.h"
#include "m2c.h"

void func_020894e0(M2C_UNK, M2C_UNK);
void func_02089640(M2C_UNK);
void func_020897cc(M2C_UNK);
void func_020a3bac(M2C_UNK, M2C_UNK);

void func_02089464(s32 arg0) {
    s32 temp_r1;
    s32 var_r5;

    var_r5 = -1;
    if (M2C_FIELD(arg0, s32 *, 4) != -1) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 - 1);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_020897cc(arg0);
        var_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        func_02089640(arg0);
        if (var_r5 == -1) {
            var_r5 = M2C_FIELD(arg0, s32 *, 0x20);
        }
    }
    func_020a3bac(M2C_FIELD(arg0, s32 *, 0x40), var_r5);
    func_020894e0(arg0, var_r5);
}
