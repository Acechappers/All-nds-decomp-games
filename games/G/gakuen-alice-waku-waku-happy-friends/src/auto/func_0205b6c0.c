#include "m2c.h"

M2C_UNK func_0205b2b8(s32, s32);                    /* extern */
M2C_UNK func_0205b68c(s32 *, u16, s32, u8);         /* extern */
extern M2C_UNK data_0215b8fc;
extern M2C_UNK data_027e0000;

void func_0205b6c0(void) {
    s32 sp0;
    s32 temp_r0;
    u16 temp_r1;

    temp_r1 = *(u16 *) 0x04000006;
    if ((s32) M2C_FIELD(&data_0215b8fc, s32 *, 0x1C) < 0xC0) {
        if (((s32) temp_r1 >= (s32) (0xBF - M2C_FIELD(&data_0215b8fc, s32 *, 0x1C))) && ((s32) temp_r1 < 0xC0)) {
            if (!(temp_r1 & 1)) {
                func_0205b68c(&sp0, temp_r1, M2C_FIELD(&data_0215b8fc, s32 *, 0x1C), M2C_FIELD(&data_0215b8fc, u8 *, 0));
                if (M2C_FIELD(&data_0215b8fc, s32 *, 0x18) == 0) {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0 - sp0);
                } else {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), sp0);
                }
            }
        } else if ((s32) temp_r1 >= 0xFF) {
            if (M2C_FIELD(&data_0215b8fc, u8 *, 0) != 0) {
                if (M2C_FIELD(&data_0215b8fc, s32 *, 0x18) == 0) {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), -0x10);
                } else {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0x10);
                }
            } else {
                func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0);
            }
        }
    } else if ((s32) M2C_FIELD(&data_0215b8fc, s32 *, 0x1C) < 0xD00) {
        if ((s32) temp_r1 < 0xC0) {
            if (!(temp_r1 & 1)) {
                func_0205b68c(&sp0, temp_r1, M2C_FIELD(&data_0215b8fc, s32 *, 0x1C), M2C_FIELD(&data_0215b8fc, u8 *, 0));
                if (M2C_FIELD(&data_0215b8fc, s32 *, 0x18) == 0) {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0 - sp0);
                } else {
                    func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), sp0);
                }
            }
        } else if ((s32) temp_r1 >= 0xFF) {
            temp_r0 = ((s32) (M2C_FIELD(&data_0215b8fc, s32 *, 0x1C) - 0xC0) >> 3) + 1;
            sp0     = temp_r0;
            if (temp_r0 > 0x10) {
                sp0 = 0x10;
            }
            if (M2C_FIELD(&data_0215b8fc, u8 *, 0) != 0) {
                sp0 = 0x10 - sp0;
            }
            if (M2C_FIELD(&data_0215b8fc, s32 *, 0x18) == 0) {
                func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0 - sp0);
            } else {
                func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), sp0);
            }
        }
    } else if (M2C_FIELD(&data_0215b8fc, u8 *, 0) != 0) {
        func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0);
    } else if (M2C_FIELD(&data_0215b8fc, s32 *, 0x18) == 0) {
        func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), -0x10);
    } else {
        func_0205b2b8(M2C_FIELD(&data_0215b8fc, s32 *, 0xC), 0x10);
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 2);
}
