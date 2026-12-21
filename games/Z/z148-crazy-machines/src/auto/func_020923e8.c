#include "m2c.h"

void *func_02091fa8();                              /* extern */

s32 func_020923e8(void) {
    void *temp_r0;

    temp_r0 = func_02091fa8();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 8);
}
