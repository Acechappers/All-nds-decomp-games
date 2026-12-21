#include "m2c.h"

void *func_020502fc(M2C_UNK *, s32);                /* extern */
extern M2C_UNK data_0216c5f4;

void func_0206e6b8(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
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
            *arg1 = M2C_FIELD(temp_r0, u8 *, 4) - 1;
            *arg2 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
            *arg3 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
            *arg4 = *arg2;
            *arg5 = *arg3;
            *arg6 = (s32) M2C_FIELD(temp_r0, u8 *, 7);
            *arg7 = *arg1;
            *arg8 = *arg6;
            break;
        case 0:
            *arg1 = M2C_FIELD(temp_r0, u8 *, 4) - 1;
            *arg2 = (s32) M2C_FIELD(temp_r0, u8 *, 7);
            *arg3 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
            *arg4 = *arg2;
            *arg5 = *arg3;
            *arg6 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
            *arg7 = *arg1;
            *arg8 = *arg6;
            break;
        case 1:
            *arg1 = M2C_FIELD(temp_r0, u8 *, 4) - 1;
            *arg2 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
            *arg3 = *arg1;
            *arg4 = (s32) M2C_FIELD(temp_r0, u8 *, 7);
            *arg5 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
            *arg6 = *arg4;
            *arg7 = *arg5;
            *arg8 = *arg2;
            break;
        case 3:
            *arg1 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
            *arg2 = M2C_FIELD(temp_r0, u8 *, 6) - 1;
            *arg3 = *arg1;
            *arg4 = (s32) M2C_FIELD(temp_r0, u8 *, 7);
            *arg5 = M2C_FIELD(temp_r0, u8 *, 4) - 1;
            *arg6 = *arg4;
            *arg7 = *arg5;
            *arg8 = *arg2;
            break;
    }
    *arg1 <<= 0x10;
    *arg2 <<= 0x10;
    *arg3 <<= 0x10;
    *arg4 <<= 0x10;
    *arg5 <<= 0x10;
    *arg6 <<= 0x10;
    *arg7 <<= 0x10;
    *arg8 <<= 0x10;
}
