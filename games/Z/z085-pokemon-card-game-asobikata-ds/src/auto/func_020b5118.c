#include "m2c.h"

M2C_UNK func_020b4c58(u16 *, u16);                  /* extern */
u16 *func_020c1d4c(M2C_UNK, u16);                   /* extern */
extern s32 data_020f2020;
extern s32 data_020f20e0;

void func_020b5118(M2C_UNK arg0) {
    s32 temp_r5;
    u16 *temp_r0;
    u16 temp_r1;
    u16 var_ip;
    u16 var_r6;

    var_ip = 0;
    do {
        temp_r5 = (var_ip * 0x5D4) + data_020f20e0;
        if (M2C_FIELD(temp_r5, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r5, s16 *, 0x1D4A) = 0;
        }
        var_ip += 1;
    } while ((u32) var_ip < 0x10U);
    data_020f2020 = 0;
    var_r6        = 1;
    do {
        temp_r0 = func_020c1d4c(arg0, var_r6);
        if ((temp_r0 != NULL) && (temp_r1 = *temp_r0, (temp_r1 != 0xFFFF)) && (temp_r1 != 0)) {
            func_020b4c58(temp_r0, var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 <= 0xFU);
}
