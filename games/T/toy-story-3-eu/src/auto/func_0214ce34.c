#include "m2c.h"

extern M2C_UNK func_0214d0b0;

void func_0214ce34(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    temp_r1                        = M2C_FIELD(arg0, void **, 0x88);
    M2C_FIELD(arg0, void **, 0xAC) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, M2C_UNK **, 0xF4)   = &func_0214d0b0;
        M2C_FIELD(temp_r1, void **, 0xF8)      = arg0;
        M2C_FIELD(temp_r1, s32 *, 0xFC)        = 0;
        temp_r1_2                              = M2C_FIELD(arg0, void **, 0xAC);
        M2C_FIELD(temp_r1_2, M2C_UNK **, 0xE8) = &func_0214d0b0;
        M2C_FIELD(temp_r1_2, void **, 0xEC)    = arg0;
        M2C_FIELD(temp_r1_2, s32 *, 0xF0)      = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(arg0, s32 *, 0x84);
}
