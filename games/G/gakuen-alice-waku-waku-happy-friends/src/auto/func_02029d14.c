#include "m2c.h"

M2C_UNK func_020086f8(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02055a14();                            /* extern */
s32 func_02062d80(M2C_UNK);                         /* extern */
extern M2C_UNK data_0213d610;

void *func_02029d14(void *arg0) {
    s32 var_r2;
    s32 var_r3;

    func_02055a14();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d610;
    M2C_FIELD(arg0, s32 *, 0x1C)   = func_02062d80(0x2400);
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    func_020086f8(0, M2C_FIELD(arg0, s32 *, 0x1C), 0x2400);
    var_r2 = 0;
    var_r3 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + var_r3), s16 *, 0xE) = -1;
        var_r3 += 0x24;
    } while (var_r2 < 0x100);
    return arg0;
}
