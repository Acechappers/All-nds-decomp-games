#include "m2c.h"

s32 func_02029988();                    /* extern */
s32 func_0202a348(); /* extern */

void func_020e8000(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x80) == -1) {
        M2C_FIELD(arg0, s32 *, 0x80) = func_0202a348(M2C_FIELD(arg0, s32 *, 0x428), M2C_FIELD(arg0, void **, 0x5C), 0x80000,
                                                     0x80000, 0x3C, arg0 + 0x8C, 0);
        M2C_FIELD(arg0, s32 *, 0x84) = func_0202a348(M2C_FIELD(arg0, s32 *, 0x428), M2C_FIELD(arg0, void **, 0x5C) + 4,
                                                     0x28000, 0xD2000, 0x3C, arg0 + 0x90, 0);
        return;
    }
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x430), 0x14) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x12)                           = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x38), s8 *, 0x167) = 2;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x80)                           = -1;
    M2C_FIELD(arg0, s32 *, 0x84)                           = -1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x18) = 0;
    func_02029988(M2C_FIELD(arg0, s32 *, 0x430));
    *arg1 = 9;
}
