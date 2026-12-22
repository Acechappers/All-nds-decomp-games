#include "m2c.h"

s32 func_0200287c();                                /* extern */
M2C_UNK func_02077628(); /* extern */
s32 func_02077778();                          /* extern */

s32 func_02079c50(void *arg0, void *arg1) {
    s32 var_r1;
    u32 temp_r0;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x37) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    var_r1  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_0200287c() & 1) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            break;
        case 1:
            if (func_0200287c() & 2) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            break;
        case 2:
            if (func_0200287c() & 4) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            break;
        case 3:
            if (func_0200287c() & 8) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            break;
    }
    if (var_r1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x34) = (u8) M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 0x36) = (u8) M2C_FIELD(arg1, s32 *, 8);
    func_02077628(arg0 + 0x14, 3, M2C_FIELD(arg0, u8 *, 0x34), M2C_FIELD(arg0, u8 *, 0x35), 0);
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) M2C_FIELD(arg0, u8 *, 0x36);
    M2C_FIELD(arg0, s32 *, 0x30) = func_02077778(arg0 + 0x14);
    M2C_FIELD(arg0, u8 *, 0x37)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x37) & ~1) | 1);
    return 1;
}
