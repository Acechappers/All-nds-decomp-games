#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a8abc;
extern M2C_UNK data_020a8be8;

void *func_020745ec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a8be8;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_020a8abc;
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_0204e410(arg0);
    return arg0;
}
