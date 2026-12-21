/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02028cb0(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_02028d5c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02031844();                                /* extern */
s32 func_02031fc4();                                /* extern */
M2C_UNK func_02031fd4();                            /* extern */
s32 func_02033880();                                /* extern */
M2C_UNK func_02038118();                            /* extern */
extern M2C_UNK data_020e130c;
extern M2C_UNK data_020e1dec;

void func_02038048(void) {
    s32 temp_r0;
    s32 var_r2;

    if ((func_02031844() != 0) && (func_02031fc4() != 0xD)) {
        func_02038118();
        func_02031fd4();
    }
    var_r2 = 0;
    do {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_020e1dec + (var_r2 * 4)));
        if (temp_r0 > 0) {
            *((M2C_UNK *) ((s8 *) &data_020e1dec + (var_r2 * 4))) = temp_r0 - 1;
        }
        var_r2 += 1;
    } while (var_r2 < 0xD);
    if ((M2C_FIELD(&data_020e130c, s32 *, 0xAF0) != 0) && (M2C_FIELD(&data_020e130c, u8 *, 0xB14) == 0) &&
        (func_02028cb0(func_02033880(), 9, 0, 0) != 0)) {
        M2C_FIELD(&data_020e130c, u8 *, 0xB14) = 1U;
    }
    if (M2C_FIELD(&data_020e130c, s32 *, 0xAF0) != 0) {
        return;
    }
    if (M2C_FIELD(&data_020e130c, u8 *, 0xB14) == 0) {
        return;
    }
    func_02028d5c(func_02033880(), 9, 0, 0);
    M2C_FIELD(&data_020e130c, u8 *, 0xB14) = 0U;
}
