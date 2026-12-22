#include "m2c.h"

extern M2C_UNK func_0214d474;

void func_0214d2dc(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1                        = M2C_FIELD(arg0, void **, 0x88);
    M2C_FIELD(arg0, void **, 0x9C) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, M2C_UNK **, 0xC4)   = &func_0214d474;
        M2C_FIELD(temp_r1, void **, 0xC8)      = arg0;
        M2C_FIELD(temp_r1, s32 *, 0xCC)        = 0;
        temp_r1_2                              = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_r1_2, M2C_UNK **, 0xF4) = &func_0214d474;
        M2C_FIELD(temp_r1_2, void **, 0xF8)    = arg0;
        M2C_FIELD(temp_r1_2, s32 *, 0xFC)      = 0;
        temp_r1_3                              = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_r1_3, M2C_UNK **, 0xE8) = &func_0214d474;
        M2C_FIELD(temp_r1_3, void **, 0xEC)    = arg0;
        M2C_FIELD(temp_r1_3, s32 *, 0xF0)      = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) M2C_FIELD(arg0, s32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
