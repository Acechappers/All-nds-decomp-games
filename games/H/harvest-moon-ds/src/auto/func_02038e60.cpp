/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_0202c020(...); /* extern */
M2C_UNK func_0203a278(...);  /* extern */
M2C_UNK func_0203a414(...);  /* extern */
s32 func_020ab78c(...);                                /* extern */
s32 func_020c4084(...);                         /* extern */
extern M2C_UNK data_021856a0;
extern s8 *data_021c8c5c;

s32 func_02038e60(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r9_2;
    u16 temp_r5_3;
    s32 temp_r10;
    u16 temp_r5;
    s32 temp_r4;
    s32 temp_r9;
    s32 temp_r10_2;
    u16 temp_r5_2;
    s32 temp_r0;

    temp_r4 = func_020ab78c();
    if (arg3 == 0x17) {
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2FA4) * 4)), s32 *, 0x2B94) = 0xC;
        temp_r9                                                                 = M2C_FIELD(arg0, s32 *, 0x2FA4);
        M2C_FIELD(arg0, s32 *, 0x2FA4)                                          = (s32) (temp_r9 + 1);
        temp_r10                                                                = arg2 * 8;
        temp_r9_2                                                               = arg1 * 8;
        func_0203a278(arg0, temp_r9_2 + 0x28, temp_r10 + 8, (temp_r9 * 0x2C) + (s32) (arg0 + 0x2BE4), 0x13);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2FA4) * 4)), s32 *, 0x2B94) = 0xC;
        temp_r0                                                                 = M2C_FIELD(arg0, s32 *, 0x2FA4);
        M2C_FIELD(arg0, s32 *, 0x2FA4)                                          = (s32) (temp_r0 + 1);
        func_0203a278(arg0, ((arg1 + 0xE) * 8) + 0x28, temp_r10 + 8, (temp_r0 * 0x2C) + (s32) (arg0 + 0x2BE4), 3);
        if (temp_r4 != 0) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2FA4) * 4)), s32 *, 0x2B94) = 0xC;
            temp_r10_2                                                              = M2C_FIELD(arg0, s32 *, 0x2FA4);
            M2C_FIELD(arg0, s32 *, 0x2FA4)                                          = (s32) (temp_r10_2 + 1);
            func_0203a278(arg0, temp_r9_2 + 0x28, ((arg2 + 4) * 8) + 8, (temp_r10_2 * 0x2C) + (s32) (arg0 + 0x2BE4), 0x26);
        }
    }
    if ((arg3 != 0x17) && (arg3 != 0x10)) {

    } else {
        temp_r5 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0xB0;
        func_0202c020(arg0 + 0x2B60, temp_r5, arg0 + 0x2588, arg1 + 6, arg2, &data_021856a0, func_020c4084(5));
        func_0203a414(arg0, arg1 + 6, arg2 + 2, M2C_FIELD(data_021c8c5c, s16 *, 0x5E82), 0x3E8);
        temp_r5_2 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0xDC;
        func_0202c020(arg0 + 0x2B60, temp_r5_2, arg0 + 0x2588, arg1 + 0x14, arg2, &data_021856a0, func_020c4084(6));
        func_0203a414(arg0, arg1 + 0x14, arg2 + 2, M2C_FIELD(data_021c8c5c, s16 *, 0x5E9A), 0x3E8);
        if (temp_r4 != 0) {
            temp_r5_3 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0x108;
            func_0202c020(arg0 + 0x2B60, temp_r5_3, arg0 + 0x2588, arg1 + 6, arg2 + 4, &data_021856a0, func_020c4084(4));
            func_0203a414(arg0, arg1 + 6, arg2 + 6, M2C_FIELD(data_021c8c5c, s16 *, 0x5E6A), 0x3E8);
        }
    }
    return temp_r4;
}
}
