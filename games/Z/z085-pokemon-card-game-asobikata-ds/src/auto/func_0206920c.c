#include "m2c.h"

M2C_UNK func_0206a680(s32);                         /* extern */

void func_0206920c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    M2C_UNK var_r1;
    void **temp_r0;

    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x48);
    var_r1  = 1;
    if (arg2 != 0) {
        var_r1 = 0;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0xC)(temp_r0, var_r1, arg3);
    M2C_FIELD(arg0, s32 *, 4) = 0xF;
}
