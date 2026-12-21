#include "m2c.h"

M2C_UNK func_02098538();                            /* extern */
extern void *data_0210a0ec;

void *func_0209804c(void *arg0) {
    func_02098538();
    data_0210a0ec                = arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
