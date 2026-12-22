#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_02063e90();                      /* extern */
extern M2C_UNK data_020a905c;

void *func_0207629c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a905c;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x1F) >> 0x1F) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            func_0204e454();
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            func_0204e454();
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
    }
    func_02063e90(arg0);
    func_0204e410(arg0);
    return arg0;
}
