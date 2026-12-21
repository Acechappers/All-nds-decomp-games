#include "m2c.h"

void func_02058720(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x28);
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x2C);
}
