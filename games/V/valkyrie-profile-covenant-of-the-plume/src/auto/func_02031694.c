#include "m2c.h"

void func_02031694(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    }
}
