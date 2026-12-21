#include "m2c.h"

M2C_UNK func_020340e0(s32, void *);                 /* extern */

void func_0202059c(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C4);
        if (temp_r0 != 0) {
            func_020340e0(temp_r0, NULL);
        }
        M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C8) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C4) = arg1;
    func_020340e0(arg1, arg0);
}
