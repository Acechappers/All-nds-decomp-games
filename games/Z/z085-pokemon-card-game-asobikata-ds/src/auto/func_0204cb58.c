#include "m2c.h"

void func_0204cb58(void *arg0, s16 arg1) {
    u16 temp_r1;
    void **temp_r0;

    if ((M2C_FIELD(arg0, u16 *, 4) != 0xFFFF) && (temp_r1 = M2C_FIELD(arg0, u16 *, 6), (temp_r1 != 0xFFFF))) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u16, s16), 0x14C)(temp_r0, temp_r1, arg1);
    }
    M2C_FIELD(arg0, s16 *, 0xE) = arg1;
}
