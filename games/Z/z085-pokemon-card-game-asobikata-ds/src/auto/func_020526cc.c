#include "m2c.h"

void func_020526cc(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xC) != 0xFFFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x5C) = arg1;
    }
}
