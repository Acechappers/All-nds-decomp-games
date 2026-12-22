#include "m2c.h"

void func_02054f54(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, M2C_UNK), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0),
                                                                       M2C_FIELD(arg0, s32 *, 4), arg1);
}
