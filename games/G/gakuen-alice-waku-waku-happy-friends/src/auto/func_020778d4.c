#include "m2c.h"

M2C_UNK func_02078688(void *, s32, s32, M2C_UNK, s32); /* extern */

void func_020778d4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_lr;
    s32 var_r4;
    void *temp_r3_3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 == 0) {
        var_lr = ((arg1 * 4) + 0x36) << 0xC;
        var_r4 = ((arg2 * 4) + 0x4E) << 0xC;
    } else {
        temp_ip   = arg1 * 4;
        temp_r3_2 = arg2 * 4;
        if (temp_r3 == 1) {
            var_lr = (temp_ip + 0x16) << 0xC;
            var_r4 = (temp_r3_2 + 0x2E) << 0xC;
        } else {
            var_lr = (temp_ip + 0x14) << 0xC;
            var_r4 = (temp_r3_2 + 0x2C) << 0xC;
        }
    }
    temp_r3_3                          = M2C_FIELD(arg0, void **, 0x458);
    M2C_FIELD(temp_r3_3, s32 *, 0x184) = var_lr;
    M2C_FIELD(temp_r3_3, s32 *, 0x188) = var_r4;
    func_02078688(arg0, arg1, arg2, 4, 0);
}
