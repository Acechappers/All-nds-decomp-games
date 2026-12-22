#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a0b44;

void *func_0205fdc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0b44;
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_0204e410(arg0);
    return arg0;
}
