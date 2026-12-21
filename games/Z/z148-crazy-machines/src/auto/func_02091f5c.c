#include "m2c.h"

M2C_UNK func_020924a8();                            /* extern */
extern void *data_0210a0b8;

void *func_02091f5c(void *arg0) {
    func_020924a8();
    data_0210a0b8                = arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
