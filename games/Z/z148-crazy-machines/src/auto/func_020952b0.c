#include "m2c.h"

M2C_UNK func_02095998();                            /* extern */
extern void *data_0210a0e4;

void *func_020952b0(void *arg0) {
    func_02095998();
    data_0210a0e4                = arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
