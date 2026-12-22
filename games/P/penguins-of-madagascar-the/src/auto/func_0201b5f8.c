#include "m2c.h"

M2C_UNK func_0206301c(void *, void *);              /* extern */

void func_0201b5f8(void *arg0, void *arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0)    = temp_r3;
    temp_r3_2                    = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 4)    = temp_r3_2;
    temp_r3_3                    = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 8)    = temp_r3_3;
    temp_r3_4                    = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x1C) = temp_r3_4;
    func_0206301c(arg0 + 0xC, arg1 + 0xC);
}
