#include "m2c.h"

M2C_UNK func_020d5780(s32, s32);                    /* extern */

void *func_020e08c4(void *arg0) {
    func_020d5780(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC));
    func_020d5780(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8));
    func_020d5780(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
