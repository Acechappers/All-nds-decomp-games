#include "m2c.h"

M2C_UNK func_0205880c();                            /* extern */
M2C_UNK func_0205896c();                      /* extern */

void func_02067c68(void *arg0, s32 arg1, s16 arg2) {
    void *temp_r0;
    void *temp_r3;

    func_0205880c();
    if (arg2 != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x24);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s16), 0x10)(temp_r0, arg2);
        M2C_FIELD(arg0, s16 *, 0x74) = arg2;
    }
    temp_r3                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x1C), s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(temp_r3, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 0x76) = 0;
    func_0205896c(arg0);
}
