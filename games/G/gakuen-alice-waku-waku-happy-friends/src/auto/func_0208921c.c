#include "m2c.h"

s32 func_020893a0(void *);                          /* extern */
M2C_UNK func_02089464();                            /* extern */
s32 func_020899fc(void *, u16);                     /* extern */
s32 func_020a3578(s32, s32);                        /* extern */

void func_0208921c(void *arg0) {
    s32 temp_r5;

    func_02089464();
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (func_020893a0(arg0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
    if (func_020a3578(temp_r5, func_020899fc(arg0, (u16) M2C_FIELD(arg0, s32 *, 8))) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
}
