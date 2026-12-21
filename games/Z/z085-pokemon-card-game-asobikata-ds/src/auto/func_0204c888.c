#include "m2c.h"

void func_0204c888(void *arg0, M2C_UNK arg1) {
    u16 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD(arg0, u16 *, 6);
    if ((temp_r1 != 0xFFFF) && (M2C_FIELD(arg0, u16 *, 8) != 0) && (M2C_FIELD(arg0, u16 *, 0x10) != 0)) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u16, M2C_UNK), 0x144)(temp_r0, temp_r1, arg1);
    }
}
