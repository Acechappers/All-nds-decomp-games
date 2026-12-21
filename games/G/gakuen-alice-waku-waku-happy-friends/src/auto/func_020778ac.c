#include "m2c.h"

void func_020778ac(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 == 0x200) && (arg2 == 0x100)) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    if (arg1 == 0x400) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
