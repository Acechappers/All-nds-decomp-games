#include "m2c.h"

void *func_0202a890();                              /* extern */
s32 func_0202af40();                                /* extern */
M2C_UNK func_020ac018(s32, M2C_UNK);                /* extern */
s32 func_020adb7c(s32);                             /* extern */

void func_020b2e88(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0202a890();
    if (temp_r0 != NULL) {
        temp_r0_2                       = func_0202af40();
        M2C_FIELD(temp_r0, s32 *, 0x20) = 2;
        M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (0 - temp_r0_2);
    }
    func_020ac018(func_020adb7c(M2C_FIELD(arg0, s32 *, 0x38)), 1);
}
