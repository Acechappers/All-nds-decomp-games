#include "m2c.h"

s32 func_0210e668(void *, M2C_UNK, M2C_UNK);        /* extern */

void func_02054640(void *arg0) {
    void *temp_r4;

    temp_r4                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x2A0) = func_0210e668(arg0, 0, 0);
}
