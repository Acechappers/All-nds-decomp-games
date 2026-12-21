#include "m2c.h"

void func_020499f0(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    if (arg1 != 0) {
        temp_r2                           = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg0, s32 *, 0x170)     = (s32) M2C_FIELD(temp_r2, s32 *, 0x68);
        M2C_FIELD(arg0, s32 *, 0x174)     = (s32) M2C_FIELD(temp_r2, s32 *, 0x6C);
        M2C_FIELD(temp_r2, s32 *, 0x6C)   = 0;
        temp_r2_2                         = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(temp_r2_2, s32 *, 0x68) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x6C);
        temp_r2_3                         = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(arg0, s32 *, 0x178)     = (s32) M2C_FIELD(temp_r2_3, s32 *, 0x70);
        M2C_FIELD(arg0, s32 *, 0x17C)     = (s32) M2C_FIELD(temp_r2_3, s32 *, 0x74);
        M2C_FIELD(temp_r2_3, s32 *, 0x74) = 0;
        temp_r1                           = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(temp_r1, s32 *, 0x70)   = (s32) M2C_FIELD(temp_r1, s32 *, 0x74);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x170);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x174);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x178);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x17C);
}
