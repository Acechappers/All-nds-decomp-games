#include "m2c.h"

void *func_0202f180(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_0202f670(s32, void *);                 /* extern */
extern M2C_UNK data_0211cd6a;

void func_020a27d0(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_0202f180(arg1, &data_0211cd6a);
    func_0202f670(arg0 + 0x204, temp_r0);
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, void **, 0x100) = temp_r0;
}
