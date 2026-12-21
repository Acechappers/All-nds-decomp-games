#include "m2c.h"

M2C_UNK func_0208fc5c();                            /* extern */
extern void *data_0210a0a0;

void *func_0208f844(void *arg0) {
    func_0208fc5c();
    data_0210a0a0                = arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
