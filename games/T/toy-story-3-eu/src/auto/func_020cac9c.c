#include "m2c.h"

M2C_UNK func_020c9cdc(void *, void *, s32, s32, s32); /* extern */

s32 func_020cac9c(void *arg0) {
    func_020c9cdc(arg0 + 0x40, arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C),
                  (s32) M2C_FIELD(arg0, u16 *, 0x74));
    return 1;
}
