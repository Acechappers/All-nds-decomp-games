#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a100c;

void *func_02063e14(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a100c;
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_0204e410(arg0);
    return arg0;
}
