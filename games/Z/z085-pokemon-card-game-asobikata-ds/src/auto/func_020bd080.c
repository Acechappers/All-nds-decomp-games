#include "m2c.h"

M2C_UNK func_020bd0b0();                            /* extern */
extern M2C_UNK data_020f2554;

void func_020bd080(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_020f2554, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_020f2554, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_020f2554, s32 *, 4));
    }
    func_020bd0b0();
}
