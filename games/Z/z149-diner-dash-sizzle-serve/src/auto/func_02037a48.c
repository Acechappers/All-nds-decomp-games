#include "m2c.h"

M2C_UNK func_0203776c();                            /* extern */
void *func_0203799c();                              /* extern */
extern M2C_UNK data_020e130c;

s32 func_02037a48(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0203799c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8)           = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)         = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x10)        = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0x14)        = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_020e130c, u8 *, 0x70C) = (u8) (M2C_FIELD(&data_020e130c, u8 *, 0x70C) + 1);
    func_0203776c();
    return M2C_FIELD(temp_r0, s32 *, 0);
}
