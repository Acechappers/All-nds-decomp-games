#include "m2c.h"

u16 func_02100a8c(void);                                /* extern */
u16 func_02100aa4(void);                                /* extern */
extern void *data_021c8c5c;

s32 func_021186a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r7;

    temp_r7 = data_021c8c5c;
    temp_r6 = temp_r7 + 0x8E3C;
    temp_r4 = (arg1 >> 8) - ((s32) M2C_FIELD(temp_r6, s32 *, 0x10) >> 8);
    temp_r5 = (arg2 >> 8) - ((s32) M2C_FIELD(temp_r6, s32 *, 0x14) >> 8);
    if ((arg4 != -1) && (arg4 != M2C_FIELD(temp_r6, s32 *, 0))) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r6, s32 *, 0);
    if (temp_r1 != M2C_FIELD(temp_r7, s8 *, 0xFE0)) {
        return 0;
    }
    if ((temp_r1 > 0x39) && (temp_r1 < 0x41) &&
        ((M2C_FIELD(temp_r6, u16 *, 8) != func_02100a8c()) ||
         (temp_r6_2 = data_021c8c5c + 0x8E3C, (M2C_FIELD(temp_r6_2, u16 *, 0xA) != func_02100aa4())))) {
        return 0;
    }
    if ((temp_r4 <= 0x18) && (temp_r4 >= -0x18) && (temp_r5 <= 0x12) && (temp_r5 >= -0x12)) {
        if (arg3 == 4) {
            return 1;
        }
        if ((temp_r4 <= 0) && (arg3 == 1)) {
            return 1;
        }
        if ((temp_r4 >= 0) && (arg3 == 3)) {
            return 1;
        }
        if ((temp_r5 <= 0) && (arg3 == 2)) {
            return 1;
        }
        if ((temp_r5 >= 0) && (arg3 == 0)) {
            return 1;
        }
    }
    return 0;
}
