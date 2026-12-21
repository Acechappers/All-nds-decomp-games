#include "m2c.h"

M2C_UNK func_02027674(s32, M2C_UNK, M2C_UNK, u16, s32); /* extern */
s32 func_02053e28(s32, u16);                        /* extern */
void *func_02068180();                              /* extern */

void func_020440f4(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = func_02068180();
    func_02027674(func_02053e28(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x2C8)), arg2, 2,
                  M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x34), u16 *, 0xDA), 5);
}
