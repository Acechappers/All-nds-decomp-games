#include "m2c.h"

s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
s32 func_0200875c();           /* extern */
extern M2C_UNK data_020abd90;

void func_0200bc04(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02006a40();
    if (func_0200875c(6, 0x03000200, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02006a54(temp_r4);
        M2C_FIELD(&data_020abd90, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020abd90, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_020abd90, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_020abd90, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(2, 4, 0);
        return;
    }
    M2C_FIELD(&data_020abd90, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_020abd90, u16 *, 0x3A) | 4);
    M2C_FIELD(&data_020abd90, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020abd90, u16 *, 0x38) & ~4);
    func_02006a54(temp_r4);
}
