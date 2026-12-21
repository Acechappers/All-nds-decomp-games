#include "m2c.h"

void *func_020980f0();                              /* extern */

s32 func_02098490(void) {
    void *temp_r0;

    temp_r0 = func_020980f0();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s32 *, 8);
}
