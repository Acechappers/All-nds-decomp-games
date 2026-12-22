#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a8abc;

void *func_02071b90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a8abc;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0204e410(arg0);
    return arg0;
}
