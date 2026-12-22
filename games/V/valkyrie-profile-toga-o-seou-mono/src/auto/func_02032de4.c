#include "m2c.h"

extern M2C_UNK func_02032e2c;

void func_02032de4(void *arg0, s32 *arg1) {
    s32 sp0;
    void **temp_r0;

    *arg1   = 0;
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *, void *, s32 *), 4)(temp_r0, &func_02032e2c, arg0, &sp0);
    if (sp0 != 0) {
        *arg1 = sp0;
    }
}
