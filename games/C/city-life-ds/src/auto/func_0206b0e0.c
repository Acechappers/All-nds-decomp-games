#include "m2c.h"

M2C_UNK func_0202bddc(s32);                         /* extern */

void *func_0206b0e0(void *arg0) {
    func_0202bddc(arg0 + 8);
    func_0202bddc(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
