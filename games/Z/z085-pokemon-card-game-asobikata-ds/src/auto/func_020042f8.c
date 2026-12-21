#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_02068c7c(void *);                      /* extern */
M2C_UNK func_020702fc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02070664(s32);                         /* extern */

void func_020042f8(s32 arg0, M2C_UNK arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = func_02068180();
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x68);
    func_02070664(temp_r5);
    func_020702fc(temp_r5, arg1, 0);
    func_02068c7c(temp_r0);
}
