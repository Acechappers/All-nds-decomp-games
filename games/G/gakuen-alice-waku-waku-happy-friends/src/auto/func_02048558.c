#include "m2c.h"

s32 func_02048558(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_ip;
    void *temp_lr;

    temp_lr = M2C_FIELD(arg1, void **, 8);
    temp_ip = M2C_FIELD(arg2, void **, 8);
    temp_r2 = M2C_FIELD(temp_lr, s32 *, 4) + M2C_FIELD(temp_lr, s32 *, 8);
    temp_r1 = M2C_FIELD(temp_ip, s32 *, 4) + M2C_FIELD(temp_ip, s32 *, 8);
    var_r0  = 0;
    if (temp_r2 < temp_r1) {
        return 1;
    }
    if (temp_r2 != temp_r1) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_lr, s32 *, 0x14) > (s32) M2C_FIELD(temp_ip, s32 *, 0x14)) {
        var_r0 = 1;
    }
    return var_r0;
}
