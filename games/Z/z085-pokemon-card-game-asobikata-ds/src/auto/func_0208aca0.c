#include "m2c.h"

void *func_02071eec();                              /* extern */

void func_0208aca0(void) {
    void *temp_r0;

    temp_r0 = func_02071eec();
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
}
