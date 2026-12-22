#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_0209fa88;

void *func_02050b9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fa88;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
