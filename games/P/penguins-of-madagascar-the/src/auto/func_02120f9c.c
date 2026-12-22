#include "m2c.h"

M2C_UNK func_0212d900(void *);                      /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

void func_02120f9c(void *arg0) {
    M2C_UNK (*temp_r5)(s32);
    s32 temp_r4;
    s32 temp_r6;

    temp_r5                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r6                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r4                   = func_0212f59c();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_0212d900(arg0 + 0x4F4);
    func_0212f5b0(temp_r4);
    if (temp_r5 == NULL) {
        return;
    }
    temp_r5(temp_r6);
}
