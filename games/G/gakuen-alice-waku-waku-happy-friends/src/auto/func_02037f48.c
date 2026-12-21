#include "m2c.h"

void func_02037f48(void *arg0) {
    void *temp_r2;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(arg0, void **, 0x30) = (void *) (temp_r2 + (M2C_FIELD(temp_r2, s32 *, 4) * 4));
}
