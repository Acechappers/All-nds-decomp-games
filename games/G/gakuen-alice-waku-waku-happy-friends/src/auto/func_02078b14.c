#include "m2c.h"

M2C_UNK func_02008710(s16 *, s32, M2C_UNK);         /* extern */

void func_02078b14(void *arg0) {
    s16 sp0;
    s32 temp_r2;
    s32 temp_r2_2;
    u32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0)   = 1U;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
            break;
        case 1:
            temp_r2                     = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r2 - 1);
            if (temp_r2 <= 0) {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
                M2C_FIELD(arg0, u32 *, 0)    = 3U;
            } else {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x38));
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x3C));
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x40));
            }
            break;
        case 2:
            temp_r2_2                   = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r2_2 - 1);
            if (temp_r2_2 <= 0) {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, u32 *, 0)    = 0U;
            } else {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(arg0, s32 *, 0x38));
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(arg0, s32 *, 0x3C));
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(arg0, s32 *, 0x40));
            }
            break;
        case 3:
            M2C_FIELD(arg0, u32 *, 0)   = 2U;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
            break;
    }
    sp0 = (((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 0xC) & 0x1F) |
          ((u32) (((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xC) << 0x1B) >> 0x16) |
          ((u32) (((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xC) << 0x1B) >> 0x11);
    func_02008710(&sp0, M2C_FIELD(arg0, s32 *, 0x10), 2);
}
