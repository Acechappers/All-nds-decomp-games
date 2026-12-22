#include "m2c.h"

u16 func_02100a8c(void);                                /* extern */
u16 func_02100aa4(void);                                /* extern */
extern void *data_021c8c5c;

typedef struct {
    s32 x, y;
    u8 pad[0xBD - 8];
    u8 f;
} A;
typedef struct {
    u8 p[0xFC0];
    s32 f0;
    u16 f4;
    u8 q[0xA - 6];
} G;
s32 func_02117b5c(A *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r6;
    void *temp_r6_2;

    temp_r6 = data_021c8c5c;
    temp_r4 = (arg1 >> 8) - (arg0->x >> 8);
    temp_r5 = (arg2 >> 8) - (arg0->y >> 8);
    if (arg4 != M2C_FIELD(temp_r6, s32 *, 0xFC0)) {
        return 0;
    }
    if ((M2C_FIELD(temp_r6, s32 *, 0xFC0) > 0x39) && (M2C_FIELD(temp_r6, s32 *, 0xFC0) < 0x41) &&
        ((M2C_FIELD(temp_r6, u16 *, 0xFC4) != func_02100a8c()) ||
         (temp_r6_2 = data_021c8c5c + 0xFBC, (M2C_FIELD(temp_r6_2, u16 *, 0xA) != func_02100aa4())))) {
        return 0;
    }
    if (arg0->f != 0) {
        return 0;
    }
    if ((temp_r4 <= 0x18) && (temp_r4 >= -0x18) && (temp_r5 <= 0x12) && (temp_r5 >= -0x12)) {
        if (arg3 == 4) {
            return 1;
        }
        if ((temp_r4 <= 0) && (arg3 == 1) && (temp_r5 <= 0xC) && (temp_r5 >= -0xC)) {
            return 1;
        }
        if ((temp_r4 >= 0) && (arg3 == 3) && (temp_r5 <= 0xC) && (temp_r5 >= -0xC)) {
            return 1;
        }
        if ((temp_r5 <= 0) && (arg3 == 2) && (temp_r4 <= 0xC) && (temp_r4 >= -0xC)) {
            return 1;
        }
        if ((temp_r5 >= 0) && (arg3 == 0) && (temp_r4 <= 0xC) && (temp_r4 >= -0xC)) {
            return 1;
        }
    }
    return 0;
}
