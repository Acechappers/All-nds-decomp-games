#include "m2c.h"

void *func_0205a064(s32);                           /* extern */
s32 func_020aa884(s32, s8);                         /* extern */
s32 func_020aaa38(s32);                             /* extern */
s8 func_020aaae8(s32);                              /* extern */
M2C_UNK func_020cbc2c(s32, s32);                    /* extern */
M2C_UNK func_020cd140(s32);                         /* extern */
extern s32 data_02151ac4;

void func_0207504c(void *arg0) {
    s32 temp_r0;
    s8 var_r1;
    void *temp_r4;

    temp_r4       = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    data_02151ac4 = 1;
    var_r1        = func_020aaa38(M2C_FIELD(temp_r4, s32 *, 0x334)) - 1;
    if ((s32) var_r1 < 0) {
        var_r1 = func_020aaae8(M2C_FIELD(temp_r4, s32 *, 0x334));
    }
    temp_r0 = func_020aa884(M2C_FIELD(temp_r4, s32 *, 0x334), var_r1);
    func_020cbc2c(M2C_FIELD(arg0, s32 *, 0x20), temp_r0);
    if (temp_r0 == 0) {
        return;
    }
    func_020cd140(temp_r0);
}
