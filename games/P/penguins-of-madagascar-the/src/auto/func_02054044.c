#include "m2c.h"

s32 *func_0204876c(M2C_UNK);                        /* extern */
void *func_02048b10(s32);                           /* extern */

void *func_02054044(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_0204876c(arg1);
    if (temp_r0_2 == NULL) {
        return NULL;
    }
    temp_r0 = func_02048b10(*temp_r0_2);
    if (temp_r0 == NULL) {
        return NULL;
    }
    return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18);
}
