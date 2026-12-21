#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02082c60(void *, s32);                 /* extern */
s32 func_02082d54(void *, u8);                      /* extern */
s32 func_020831e4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02083390();                            /* extern */
M2C_UNK func_02088324(void *);                      /* extern */

void func_02083414(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    temp_r5 = _Z20DisableIRQInterruptsv();
    if (!(M2C_FIELD(arg0, u32 *, 0xC) & 0x40)) {
        do {
            func_02088324(arg0 + 0x18);
        } while (!(M2C_FIELD(arg0, u32 *, 0xC) & 0x40));
    }
    _Z20SetIRQInterruptStatei(temp_r5);
    func_02082c60(arg0, func_02082d54(arg0, (u8) ((u32) M2C_FIELD(arg0, u32 *, 0xC) >> 8)));
    if (func_020831e4(temp_r4, 1) == 0) {
        return;
    }
    func_02083390();
}
