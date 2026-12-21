#include "m2c.h"

M2C_UNK func_0202576c(M2C_UNK);                     /* extern */
extern M2C_UNK data_020fc500;

void func_0202abe4(void) {
    s32 var_r1;

    if (M2C_FIELD(&data_020fc500, s32 *, 0x10) == 0) {
        return;
    }
    var_r1                              = M2C_FIELD(&data_020fc500, s32 *, 8) + M2C_FIELD(&data_020fc500, s32 *, 4);
    M2C_FIELD(&data_020fc500, s32 *, 8) = var_r1;
    if (var_r1 > 0xB3) {
        var_r1                              = 0;
        M2C_FIELD(&data_020fc500, s32 *, 8) = 0;
    }
    if (var_r1 < 0) {
        M2C_FIELD(&data_020fc500, s32 *, 8) = 0xB3;
    }
    func_0202576c(0xD);
}
