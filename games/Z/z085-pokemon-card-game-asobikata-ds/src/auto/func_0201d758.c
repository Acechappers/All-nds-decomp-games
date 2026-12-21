#include "m2c.h"

M2C_UNK func_0201633c(s32, s32);                    /* extern */
void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */

void func_0201d758(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0);
    if (temp_r0 == NULL) {
        return;
    }
    func_0201633c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0x28));
}
