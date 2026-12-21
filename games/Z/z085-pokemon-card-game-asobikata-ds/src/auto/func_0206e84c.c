#include "m2c.h"

void *func_0206efb0();                              /* extern */

void func_0206e84c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(func_0206efb0(), void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x14)(temp_r0, arg2, arg3);
}
