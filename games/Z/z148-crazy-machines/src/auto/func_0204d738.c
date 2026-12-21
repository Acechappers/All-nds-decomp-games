#include "m2c.h"

M2C_UNK func_0202a9b0();                            /* extern */

void func_0204d738(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r4;

    temp_r4                          = M2C_FIELD(arg0, void **, 0x164);
    M2C_FIELD(temp_r4, s32 *, 0x104) = (s32) (arg1 >> 3);
    M2C_FIELD(temp_r4, s32 *, 0x108) = (s32) ((s32) (0 - arg2) >> 3);
    M2C_FIELD(arg0, s32 *, 0x78)     = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C)     = arg2;
    M2C_FIELD(arg0, s32 *, 0x80)     = arg3;
    func_0202a9b0();
}
