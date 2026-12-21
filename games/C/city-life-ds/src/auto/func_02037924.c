#include "m2c.h"

void func_02037924(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x90) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) < (s32) M2C_FIELD(arg0, s32 *, 0xA4)) {
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) > (s32) M2C_FIELD(arg0, s32 *, 0xA8)) {
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
        }
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xA4);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) < temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x9C) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) > temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 0x9C) = temp_r2_2;
    }
}
