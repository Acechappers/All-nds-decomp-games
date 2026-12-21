#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_0202f180(s32, M2C_UNK *);                /* extern */
M2C_UNK func_0202f670(s32, void *);                 /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0211545a;
extern M2C_UNK func_0206c834;
extern M2C_UNK func_0206c858;

void func_0206c770(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02062d74(0xC);
    func_020087dc(temp_r0, 0, 0xC);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (arg1 + 1);
    M2C_FIELD(temp_r0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    temp_r0_2                    = func_0202f180(M2C_FIELD(arg0, s32 *, 0x10), &data_0211545a);
    func_0202f670(M2C_FIELD(arg0, s32 *, 8), temp_r0_2);
    M2C_FIELD(temp_r0_2, s32 *, 0)                              = (s32) ((0xE8 - (arg1 * 0x14)) << 0xC);
    M2C_FIELD(temp_r0_2, s32 *, 4)                              = -0xC0000;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x30)                      = &func_0206c858;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x34)                      = &func_0206c834;
    M2C_FIELD(temp_r0_2, void **, 0x2C)                         = temp_r0;
    M2C_FIELD(temp_r0_2, s8 *, 0x10)                            = 0x1F;
    M2C_FIELD(temp_r0_2, s16 *, 0x12)                           = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x14)                           = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x18)                           = 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x1C)                           = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)                           = 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x28)                           = 1;
    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x38), s8 *, 0x167) = 1;
}
