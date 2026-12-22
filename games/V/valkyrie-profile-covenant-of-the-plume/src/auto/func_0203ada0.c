#include "m2c.h"

M2C_UNK func_0204b7fc();                            /* extern */
extern M2C_UNK data_020b5168;

void func_0203ada0(void) {
    if (M2C_FIELD(&data_020b5168, M2C_UNK(**)(s32), 8) != NULL) {
        M2C_FIELD(&data_020b5168, M2C_UNK(**)(s32), 8)(M2C_FIELD(&data_020b5168, s32 *, 4));
    }
    func_0204b7fc();
    if (M2C_FIELD(&data_020b5168, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b5168, M2C_UNK(**)(s32), 0)(M2C_FIELD(&data_020b5168, s32 *, 0xC));
}
