#include "m2c.h"

void func_02054984(void *arg0) {
    void *temp_ip;
    void *temp_ip_2;
    void *temp_r0;

    temp_ip                            = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xE4);
    M2C_FIELD(temp_ip, s32 *, 0x258)   = (s32) (M2C_FIELD(temp_ip, s32 *, 0x258) & ~0x400000);
    temp_ip_2                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_ip_2, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_ip_2, s32 *, 0x2B0) | 0x800);
    temp_r0                            = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, M2C_UNK), 0x10)(temp_r0, 0x93028EAF, 0x20);
}
