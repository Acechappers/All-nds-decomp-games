#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_02073b7c(void *, s32, M2C_UNK);        /* extern */
s32 func_020741cc();                                /* extern */
u32 func_02088b90(M2C_UNK);                         /* extern */

void func_02073cd0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u32 temp_r0;

    if (func_020741cc() != 0) {
        return;
    }
    temp_r0 = func_02088b90(arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 4) < temp_r0) {
        func_0207194c();
    }
    func_02073b7c(arg0, M2C_FIELD(arg0, s32 *, 8) + ((M2C_FIELD(arg0, u32 *, 4) - temp_r0) * 8), arg1);
}
