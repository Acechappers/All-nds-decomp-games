#include "m2c.h"

M2C_UNK func_0204cc6c();                      /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a120c;

void *func_02056b90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a120c;
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    func_0204cc6c(arg0);
    func_0204e410(arg0);
    return arg0;
}
