#include "m2c.h"

M2C_UNK func_020c9e5c(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02104e60;

void *func_020c9d4c(void *arg0, s32 arg1) {
    func_020c9e5c(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02104e60;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    return arg0;
}
