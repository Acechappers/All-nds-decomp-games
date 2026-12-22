#include "m2c.h"

s32 func_0202c1b8();                          /* extern */

s32 func_0202c280(void *arg0) {
    return func_0202c1b8(arg0 + 0x18 + M2C_FIELD(arg0, u16 *, 0xE)) - 4;
}
