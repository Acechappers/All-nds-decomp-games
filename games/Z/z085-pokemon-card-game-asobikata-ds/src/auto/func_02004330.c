#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_02068c7c(void *);                      /* extern */
M2C_UNK func_020703c0(s32, M2C_UNK);                /* extern */
M2C_UNK func_02070414(s32, M2C_UNK);                /* extern */

void func_02004330(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = func_02068180();
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x68);
    func_020703c0(temp_r5, arg1);
    func_02070414(temp_r5, 0);
    func_02068c7c(temp_r0);
}
