#include "m2c.h"

extern s32 data_0213dbf0;

s32 func_020327e4(void *arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != -1) {
        var_r3 = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != -1) {
        var_r3 = 1;
    }
    if (data_0213dbf0 != -1) {
        var_r3 = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != -1) {
        var_r3 = 1;
    }
    return var_r3;
}
