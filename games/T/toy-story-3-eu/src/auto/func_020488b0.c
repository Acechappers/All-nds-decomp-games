#include "m2c.h"

s32 func_0204bbe0();                                /* extern */
M2C_UNK func_020c33b0(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_020c3454(M2C_UNK, M2C_UNK, s32);       /* extern */
extern M2C_UNK data_021addf8;

void func_020488b0(void) {
    if (M2C_FIELD(&data_021addf8, s32 *, 8) != 0) {
        func_020c3454(0x1E, 0, func_0204bbe0());
        return;
    }
    func_020c33b0(0x1E, 0, func_0204bbe0());
}
