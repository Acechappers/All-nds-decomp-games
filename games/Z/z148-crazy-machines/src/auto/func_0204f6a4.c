#include "m2c.h"

s32 func_02091f98();                                /* extern */
s32 func_02092418(s32, void *);                     /* extern */
M2C_UNK func_020927b0(s32, s32, s32);               /* extern */

void func_0204f6a4(void *arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x160);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK, M2C_UNK), 0x78)(temp_r0, arg1 + M2C_FIELD(arg0, s32 *, 0x178), arg2,
                                                                           -0x38000);
    func_020927b0(func_02092418(func_02091f98(), arg0), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C) + 0x8000);
}
