#include "m2c.h"

void *func_020502fc(M2C_UNK *, s32);                /* extern */
extern M2C_UNK data_0216c5f4;

void func_0206e588(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    u32 temp_r1;
    void *temp_r0;

    if (arg0 <= 0) {
        return;
    }
    temp_r0 = func_020502fc(&data_0216c5f4, arg0);
    temp_r1 = (u32) (M2C_FIELD(temp_r0, s32 *, 8) << 0x1C) >> 0x1C;
    switch (temp_r1) {
        default:
            break;
        case 2:
            *arg1 = (s32) M2C_FIELD(temp_r0, u8 *, 4);
            *arg2 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
            *arg3 = M2C_FIELD(temp_r0, u8 *, 5) - 1;
            *arg4 = *arg2;
            break;
        case 0:
            *arg1 = (s32) M2C_FIELD(temp_r0, u8 *, 4);
            *arg2 = (s32) M2C_FIELD(temp_r0, u8 *, 7);
            *arg3 = M2C_FIELD(temp_r0, u8 *, 5) - 1;
            *arg4 = *arg2;
            break;
        case 1:
            *arg1 = M2C_FIELD(temp_r0, u8 *, 4) - 1;
            *arg2 = (s32) M2C_FIELD(temp_r0, u8 *, 6);
            *arg3 = *arg1;
            *arg4 = M2C_FIELD(temp_r0, u8 *, 7) - 1;
            break;
        case 3:
            *arg1 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
            *arg2 = (s32) M2C_FIELD(temp_r0, u8 *, 6);
            *arg3 = *arg1;
            *arg4 = M2C_FIELD(temp_r0, u8 *, 7) - 1;
            break;
    }
    *arg1 <<= 0x10;
    *arg2 <<= 0x10;
    *arg3 <<= 0x10;
    *arg4 <<= 0x10;
}
