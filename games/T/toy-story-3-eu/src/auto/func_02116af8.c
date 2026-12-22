#include "m2c.h"

s32 func_02116af8(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 0xE4);
    var_r2  = 0;
    var_r3  = 0;
    if (temp_ip != NULL) {
        var_r3 = M2C_FIELD(temp_ip, s32 *, 0x1E0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        var_r2 = 1;
    } else if ((temp_ip != NULL) && (var_r3 == 0x3B)) {
        var_r2 = 1;
    } else if ((temp_ip != NULL) && (var_r3 == 0x1E)) {
        var_r2 = 1;
    } else if ((temp_ip != NULL) && (var_r3 == 0x25)) {
        var_r2 = 1;
    } else if ((temp_ip != NULL) && (var_r3 == 0x2A)) {
        var_r2 = 1;
    } else if ((temp_ip != NULL) && (var_r3 == 0x1F)) {
        var_r2 = 1;
    } else if (M2C_FIELD(arg0, s32 *, 0x2B0) & 0x4050) {
        var_r2 = 1;
    }
    return var_r2;
}
