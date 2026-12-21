#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0202c984(s32, void *, M2C_UNK);        /* extern */
void *func_0202f180(s32, M2C_UNK *);                /* extern */
M2C_UNK func_0202f670(s32, void *);                 /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
s32 func_02070bb0(s32);                             /* extern */
extern M2C_UNK data_02115f08;
extern M2C_UNK data_02115f24;
extern M2C_UNK func_0207221c;
extern M2C_UNK func_02072220;

void func_02072130(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02062d74(0x28);
    func_020087dc(temp_r0, 0, 0x28);
    M2C_FIELD(temp_r0, s32 *, 0x18)   = 7;
    M2C_FIELD(temp_r0, s32 *, 0)      = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_r0, void **, 0x24) = (void *) (arg0 + 0x1C);
    M2C_FIELD(temp_r0, s32 *, 4)      = 2;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s16 *, 0x12)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
    func_0202c984(func_02070bb0(M2C_FIELD(temp_r0, s32 *, 0)), temp_r0 + 4, 6);
    temp_r0_2 = func_0202f180(M2C_FIELD(arg0, s32 *, 0x10), &data_02115f24);
    func_0202f670(M2C_FIELD(arg0, s32 *, 8), temp_r0_2);
    M2C_FIELD(temp_r0_2, s32 *, 0)         = (s32) M2C_FIELD(&data_02115f08, s32 *, 0);
    M2C_FIELD(temp_r0_2, s32 *, 4)         = (s32) M2C_FIELD(&data_02115f08, s32 *, 4);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x30) = &func_0207221c;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x34) = &func_02072220;
    M2C_FIELD(temp_r0_2, void **, 0x2C)    = temp_r0;
    M2C_FIELD(temp_r0_2, s8 *, 0x10)       = 0x1F;
    M2C_FIELD(temp_r0_2, s16 *, 0x12)      = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x14)      = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x18)      = 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x1C)      = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)      = 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x28)      = 1;
}
