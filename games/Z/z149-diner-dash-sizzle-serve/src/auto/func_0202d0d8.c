#include "m2c.h"

void *func_0202aec4();                              /* extern */
M2C_UNK func_0202af64(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202b3d8(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202d68c(s32);                         /* extern */
M2C_UNK func_020355f0();                            /* extern */
M2C_UNK func_0203a0c0(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0202d0d8(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0xA) {
        return;
    }
    func_0202d68c(arg0);
    func_0202af64(arg0, temp_r0, 0xF, 0);
    func_020355f0();
    func_0203a0c0(8, arg0 + 4, 0);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 8) >= (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x34)) {
        return;
    }
    func_0202b3d8(arg0, temp_r0, 3, 1);
}
