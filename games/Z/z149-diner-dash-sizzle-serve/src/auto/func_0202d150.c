#include "m2c.h"

void *func_0202aec4();                              /* extern */
M2C_UNK func_0202af64(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202b3d8(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202d68c(s32);                         /* extern */
M2C_UNK func_02035580();                            /* extern */
M2C_UNK func_0203a0c0(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0203ab54(M2C_UNK);                     /* extern */

void func_0202d150(s32 arg0) {
    s32 var_r5;
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 8) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 8) < (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x2C)) {
        func_0202b3d8(arg0, temp_r0, 3, 1);
    }
    func_0202af64(arg0, temp_r0, 0xC, 0);
    func_0203a0c0(5, arg0 + 4, 0);
    if (var_r5 != 0) {
        func_02035580();
        func_0202d68c(arg0);
    }
    func_0203ab54(0xB);
}
