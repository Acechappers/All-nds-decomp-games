#include "m2c.h"

void *func_02014b70();                              /* extern */

void func_0200c1bc(void *arg0) {
    s8 var_r0;
    s8 var_r1;
    s8 var_r2;
    void *temp_r0;

    temp_r0                     = func_02014b70();
    var_r2                      = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    if (M2C_FIELD(temp_r0, u16 *, 4) & 4) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x18) = var_r2;
    if (M2C_FIELD(temp_r0, u16 *, 4) & 0x200) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x16) = var_r1;
    if (M2C_FIELD(temp_r0, u16 *, 4) & 0x100) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x17) = var_r0;
}
