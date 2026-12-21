#include "m2c.h"

s32 func_02036130(void *arg0, void *arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_lr;
    s32 temp_r3;

    temp_lr = M2C_FIELD(arg1, s32 *, 0);
    temp_ip = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_ip >= (s32) (temp_lr - arg2)) && (temp_ip < (s32) (arg2 + (temp_lr + M2C_FIELD(arg1, s32 *, 8))))) {
        temp_ip_2 = M2C_FIELD(arg1, s32 *, 4);
        temp_r3   = M2C_FIELD(arg0, s32 *, 4);
        if ((temp_r3 >= (s32) (temp_ip_2 - arg2)) && (temp_r3 < (s32) (arg2 + (temp_ip_2 + M2C_FIELD(arg1, s32 *, 0xC))))) {
            return 1;
        }
    }
    return 0;
}
