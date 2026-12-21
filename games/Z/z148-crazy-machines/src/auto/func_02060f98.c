#include "m2c.h"

M2C_UNK func_0205a064(s32);                         /* extern */
M2C_UNK func_02061890(void *, M2C_UNK);             /* extern */
s32 func_020ac020();                                /* extern */
M2C_UNK func_020adb7c();                            /* extern */

void func_02060f98(void *arg0) {
    void **temp_r0;

    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_020adb7c();
    M2C_FIELD(arg0, s32 *, 0x48) = func_020ac020();
    func_02061890(arg0, 1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_r0 == NULL) {
        return;
    }
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x3C) = NULL;
}
