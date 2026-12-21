#include "m2c.h"

void func_0204e788(void *arg0, s32 arg1, s32 arg2) {
    void *temp_ip;

    temp_ip                                                 = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(temp_ip, s32 *, 0x184)                        = arg1;
    M2C_FIELD(temp_ip, s32 *, 0x188)                        = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x120) = 1;
    M2C_FIELD(arg0, s32 *, 0x70)                            = 0x1E;
}
