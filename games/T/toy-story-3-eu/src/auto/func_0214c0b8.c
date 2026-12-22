/* compiler: dsi/1.1  */
#include "m2c.h"

extern M2C_UNK func_0214c3c8;

void func_0214c0b8(void *arg0) {
    void *temp_r3;

    temp_r3                              = M2C_FIELD(arg0, void **, 0x88);
    M2C_FIELD(arg0, void **, 0xA4)       = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x98)         = 0;
    M2C_FIELD(temp_r3, M2C_UNK **, 0xE8) = &func_0214c3c8;
    M2C_FIELD(temp_r3, void **, 0xEC)    = arg0;
    M2C_FIELD(temp_r3, s32 *, 0xF0)      = 0;
}
