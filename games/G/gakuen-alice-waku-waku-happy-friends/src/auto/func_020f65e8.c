#include "m2c.h"

void *func_0202f180(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_0202f670(M2C_UNK, void *);             /* extern */
extern M2C_UNK data_0212ca26;

void func_020f65e8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0202f180(arg2, &data_0212ca26);
    func_0202f670(arg1, temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0x18)                            = 0;
    M2C_FIELD(temp_r0, s16 *, 0x16)                            = 0;
    M2C_FIELD(temp_r0, s16 *, 0x14)                            = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s32 *, 0x198) = (s32) (arg0 + 8);
    M2C_FIELD(arg0, void **, 4)                                = temp_r0;
}
