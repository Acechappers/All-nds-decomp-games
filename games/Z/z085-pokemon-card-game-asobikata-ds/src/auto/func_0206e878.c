#include "m2c.h"

void *func_0206efb0();                              /* extern */

void func_0206e878(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(func_0206efb0(), void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, arg2 + M2C_FIELD(arg0, s32 *, 0xC));
}
