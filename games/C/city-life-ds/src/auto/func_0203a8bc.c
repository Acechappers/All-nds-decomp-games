#include "m2c.h"

M2C_UNK func_0202bc14(s32, void **);                /* extern */
s32 func_02038a0c(s32);                             /* extern */

void func_0203a8bc(void *arg0, void *arg1) {
    void *sp0;
    s32 temp_r0;

    if ((u16) M2C_FIELD(arg1, s32 *, 0xB0) == 0) {
        return;
    }
    temp_r0                      = func_02038a0c(M2C_FIELD(arg0, s32 *, 0x704));
    M2C_FIELD(arg1, s32 *, 0xB0) = temp_r0;
    sp0                          = arg1;
    func_0202bc14(temp_r0 + 0xC, &sp0);
}
