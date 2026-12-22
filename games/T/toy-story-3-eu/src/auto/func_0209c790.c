#include "m2c.h"

M2C_UNK func_020c2284(s32);                         /* extern */

void func_0209c790(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xE4);
    if (temp_r0 == NULL) {
        return;
    }
    func_020c2284(M2C_FIELD(temp_r0, s32 *, 0xC));
}
