#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
s32 func_02071e50(s32);                             /* extern */
void *func_0207d768(s32, M2C_UNK);                  /* extern */

void func_020748e4(void *arg0, void *arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0207d768(func_02071e50(M2C_FIELD(arg1, s32 *, 0x1C) + 4), arg2);
    if (temp_r0 == NULL) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
}
