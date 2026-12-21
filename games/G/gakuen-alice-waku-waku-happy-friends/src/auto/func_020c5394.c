#include "m2c.h"

void func_020c5394(void *arg0) {
    s32 var_r2;
    s32 var_r2_2;
    void *var_r3;
    void *var_r3_2;

    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        return;
    }
    var_r3 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r3, s32 *, 0x190) = -1;
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x194) = -1;
        var_r3 += 0x3C;
    } while (var_r2 < 6);
    var_r3_2 = arg0;
    var_r2_2 = 0;
    do {
        var_r2_2 += 1;
        M2C_FIELD(var_r3_2, s32 *, 0xA0) = -1;
        var_r3_2 += 0x3C;
    } while (var_r2_2 < 2);
    M2C_FIELD(arg0, s32 *, 0x2F0) = 7;
}
