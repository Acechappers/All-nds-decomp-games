/* compiler: dsi/1.1  */
#include "m2c.h"

extern M2C_UNK func_0214c7cc;

void func_0214c4d8(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    temp_r1                        = M2C_FIELD(arg0, void **, 0x88);
    M2C_FIELD(arg0, void **, 0x98) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, M2C_UNK **, 0xF4)   = &func_0214c7cc;
        M2C_FIELD(temp_r1, void **, 0xF8)      = arg0;
        M2C_FIELD(temp_r1, s32 *, 0xFC)        = 0;
        temp_r1_2                              = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_r1_2, M2C_UNK **, 0xE8) = &func_0214c7cc;
        M2C_FIELD(temp_r1_2, void **, 0xEC)    = arg0;
        M2C_FIELD(temp_r1_2, s32 *, 0xF0)      = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)  = (s32) M2C_FIELD(arg0, s32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)  = 0;
}
