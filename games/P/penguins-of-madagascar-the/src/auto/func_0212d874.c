#include "m2c.h"

M2C_UNK func_0212d8b0(void *);                      /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */

void func_0212d874(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0212f59c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        do {
            func_0212d8b0(arg0 + 0x9C);
        } while (M2C_FIELD(arg0, s32 *, 0x64) != 2);
    }
    func_0212f5b0(temp_r4);
}
