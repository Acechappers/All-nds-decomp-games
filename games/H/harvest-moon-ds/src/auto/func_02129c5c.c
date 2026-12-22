#include "m2c.h"

M2C_UNK func_02129e94();                            /* extern */
extern void *data_021c8c5c;

void func_02129c5c(void) {
    s16 var_r2;
    s16 *p = (s16 *) 0x06003542;
    s16 var_r2_2;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r1;

    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r2 = 0x3B;
    } else {
        var_r2 = 0x31;
    }
    p[0] = var_r2;
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0 = 0x3B;
    } else {
        var_r0 = 0x31;
    }
    p[1] = (s16) (var_r0 + 1);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_2 = 0x3B;
    } else {
        var_r0_2 = 0x31;
    }
    p[2] = (s16) (var_r0_2 + 2);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_3 = 0x3B;
    } else {
        var_r0_3 = 0x31;
    }
    p[3] = (s16) (var_r0_3 + 3);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_4 = 0x3B;
    } else {
        var_r0_4 = 0x31;
    }
    p[4] = (s16) (var_r0_4 + 4);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_5 = 0x3B;
    } else {
        var_r0_5 = 0x31;
    }
    p[5] = (s16) (var_r0_5 + 5);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r2_2 = 0x41;
    } else {
        var_r2_2 = 0x35;
    }
    p[32] = var_r2_2;
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_6 = 0x41;
    } else {
        var_r0_6 = 0x35;
    }
    p[33] = (s16) (var_r0_6 + 1);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_7 = 0x41;
    } else {
        var_r0_7 = 0x35;
    }
    p[34] = (s16) (var_r0_7 + 2);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_8 = 0x41;
    } else {
        var_r0_8 = 0x35;
    }
    p[35] = (s16) (var_r0_8 + 3);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_9 = 0x41;
    } else {
        var_r0_9 = 0x35;
    }
    p[36] = (s16) (var_r0_9 + 4);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r0_10 = 0x41;
    } else {
        var_r0_10 = 0x35;
    }
    p[37] = (s16) (var_r0_10 + 5);
    if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) != 0) {
        var_r1 = 0x41;
    } else {
        var_r1 = 0x35;
    }
    p[38] = (s16) (var_r1 + 6);
    func_02129e94();
}
