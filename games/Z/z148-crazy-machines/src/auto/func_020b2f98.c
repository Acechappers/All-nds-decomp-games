/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_0202a890();                              /* extern */
M2C_UNK func_020ac018(s32, M2C_UNK);                /* extern */
s32 func_020adb7c(s32);                             /* extern */

void func_020b2f98(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0202a890();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = 4;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    }
    func_020ac018(func_020adb7c(M2C_FIELD(arg0, s32 *, 0x38)), 1);
}
