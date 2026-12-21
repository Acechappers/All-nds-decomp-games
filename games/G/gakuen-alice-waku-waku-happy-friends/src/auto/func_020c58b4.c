#include "m2c.h"

s32 func_02049e28(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0213e500;

void func_020c58b4(void *arg0) {
    s32 temp_r5;
    s32 var_r0;

    temp_r5 = (M2C_FIELD(arg0, s32 *, 0x34) * 0x90) + M2C_FIELD(&data_0213e500, s32 *, 0xC);
    var_r0  = func_02062d74(0x24C);
    if (var_r0 != 0) {
        var_r0 = func_02049e28(var_r0, temp_r5 + 0xC, 0x200, 0x100, 3, M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 0x1AC) = var_r0;
    *(u16 *) 0x04000008           = (*(u16 *) 0x04000008 & ~3) | 2;
}
