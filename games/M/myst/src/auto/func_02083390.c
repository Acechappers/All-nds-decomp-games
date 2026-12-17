#include "m2c.h"

s32 func_02082d54(void *, u8);                      /* extern */
void *func_020831e4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_02088374(void *);                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */

void func_02083390(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;
    void *var_r5;

    var_r5  = arg0;
    temp_r4 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 == NULL) {
        return;
    }
loop_3:
    temp_r8                       = _Z20DisableIRQInterruptsv();
    temp_r0                       = M2C_FIELD(var_r5, s32 *, 0xC) | 0x40;
    M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
    if (temp_r0 & 4) {
        func_02088374(var_r5 + 0x18);
        var_r5 = NULL;
    }
    _Z20SetIRQInterruptStatei(temp_r8);
    if (var_r5 == NULL) {
        return;
    }
    if (func_02082d54(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) == 0x100) {
        return;
    }
    var_r5 = func_020831e4(temp_r4, 1);
    if (var_r5 == NULL) {
        return;
    }
    goto loop_3;
}
