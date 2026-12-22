#include "m2c.h"

M2C_UNK func_02100b48(s32, s32);                    /* extern */

void func_02102838(void *arg0) {
    u16 temp_r3;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    temp_r3 = M2C_FIELD(arg0, u16 *, 2);
    func_02100b48(M2C_FIELD(arg0, s32 *, 8) + (temp_r3 * 4),
                  ((u16) (M2C_FIELD(temp_r0, u8 *, 1) | (M2C_FIELD(temp_r0, u8 *, 2) << 8)) - temp_r3) * 4);
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x20);
}
