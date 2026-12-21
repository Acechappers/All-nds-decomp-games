#include "m2c.h"

void *func_0202f180(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_0202f670(s32, void *);                 /* extern */
extern M2C_UNK data_0211cd92;

void func_020a2810(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_0202f180(arg1, &data_0211cd92);
    func_0202f670(arg0 + 0x204, temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0)                               = 0xB0000;
    M2C_FIELD(temp_r0, s32 *, 4)                               = 0x58000;
    M2C_FIELD(temp_r0, s16 *, 0x12)                            = 6;
    M2C_FIELD(temp_r0, s16 *, 0x14)                            = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)                            = 1;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s8 *, 0x167)  = 2;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s32 *, 0x198) = (s32) (arg0 + 0x44);
    M2C_FIELD(arg0, void **, 0x1D4)                            = temp_r0;
}
