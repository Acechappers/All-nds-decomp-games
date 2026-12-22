#include "m2c.h"

s8 *func_020f3630(void *);                        /* extern */

s32 func_021141b8(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x204);
    if (M2C_FIELD(temp_r3, u8 *, 0x5E) == 0) {
        return 0;
    }
    temp_r4 = ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 8) - ((s32) M2C_FIELD(temp_r3, s32 *, 0x50) >> 8);
    temp_r5 = ((s32) M2C_FIELD(arg0, s32 *, 0x14) >> 8) - ((s32) M2C_FIELD(temp_r3, s32 *, 0x54) >> 8);
    if ((temp_r4 <= 0x18) && (temp_r4 >= -0x18) && (temp_r5 <= 0x18) && (temp_r5 >= -0x18)) {
        if ((temp_r4 <= 0) && (M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 1) && (temp_r5 <= 0xC) && (temp_r5 >= -0xC)) {
            return 1;
        }
        if ((temp_r4 >= 0) && (M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 3) && (temp_r5 <= 0xC) && (temp_r5 >= -0xC)) {
            return 1;
        }
        if ((temp_r5 <= 0) && (M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 2)) {
            return 1;
        }
        if ((temp_r5 >= 0) && (M2C_FIELD(func_020f3630(arg0), s8 *, 5) == 0)) {
            return 1;
        }
    }
    return 0;
}
