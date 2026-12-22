#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
M2C_UNK func_0205e178();                      /* extern */
extern M2C_UNK data_020a087c;
extern M2C_UNK data_020a8a00;

void *func_0206da9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a8a00;
    if (M2C_FIELD(arg0, s32 *, 0x154) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x154) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x158) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x15C) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a087c;
    func_0205e178(arg0);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
