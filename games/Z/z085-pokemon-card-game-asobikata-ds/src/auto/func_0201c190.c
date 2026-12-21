#include "m2c.h"

u16 func_0201c190(void *arg0, s32 arg1) {
    return *M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), u16 **, 0xC);
}
