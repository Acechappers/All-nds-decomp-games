#include "m2c.h"

s32 func_02035454(void *arg0) {
    M2C_FIELD(arg0, void **, 0xC) = (void *) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8));
    return 2;
}
