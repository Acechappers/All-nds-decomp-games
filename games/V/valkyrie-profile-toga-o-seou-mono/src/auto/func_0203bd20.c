#include "m2c.h"

M2C_UNK func_0203ba68();                        /* extern */
extern M2C_UNK data_020b5178;
extern s8 data_020b518c;

void func_0203bd20(void) {
    s32 var_r4;
    s8 *var_r5;

    if (M2C_FIELD(&data_020b5178, M2C_UNK(**)(s32), 8) != NULL) {
        M2C_FIELD(&data_020b5178, M2C_UNK(**)(s32), 8)(M2C_FIELD(&data_020b5178, s32 *, 4));
    }
    var_r5 = &data_020b518c;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203ba68(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xB4;
    } while (var_r4 < 4);
    if (M2C_FIELD(&data_020b5178, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b5178, M2C_UNK(**)(s32), 0)(M2C_FIELD(&data_020b5178, s32 *, 0x10));
}
