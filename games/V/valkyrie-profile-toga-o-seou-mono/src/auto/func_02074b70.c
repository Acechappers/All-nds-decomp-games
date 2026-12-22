#include "m2c.h"

M2C_UNK func_020101b4();           /* extern */
s32 func_0204e3a0();                             /* extern */
M2C_UNK func_0204e454();                            /* extern */

s32 func_02074b70(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x112) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    temp_r5                       = arg1 * 4;
    temp_r0                       = func_0204e3a0(temp_r5);
    M2C_FIELD(arg0, s32 *, 0x108) = temp_r0;
    if (temp_r0 != 0) {
        temp_r0_2                     = func_0204e3a0(temp_r5);
        M2C_FIELD(arg0, s32 *, 0x10C) = temp_r0_2;
        if (temp_r0_2 != 0) {
            func_020101b4(M2C_FIELD(arg0, s32 *, 0x108), 0, temp_r5);
            func_020101b4(M2C_FIELD(arg0, s32 *, 0x10C), 0, temp_r5);
            M2C_FIELD(arg0, s8 *, 0x110) = arg1;
            M2C_FIELD(arg0, u8 *, 0x112) = (u8) ((M2C_FIELD(arg0, u8 *, 0x112) & ~1) | 1);
            return 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    }
    return 0;
}
