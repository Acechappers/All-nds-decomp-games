#include "m2c.h"

s8 *func_02028064();                                /* extern */
void *func_02033044();                              /* extern */

s8 func_02028128(void) {
    s8 *temp_r0;
    void *temp_r4;

    temp_r4 = func_02033044();
    temp_r0 = func_02028064();
    *temp_r0 -= 1;
    if (*temp_r0 == 1) {
        M2C_FIELD(temp_r4, s8 *, 2) = 0;
        M2C_FIELD(temp_r4, u8 *, 0) = (u8) (M2C_FIELD(temp_r4, u8 *, 0) | 2);
    }
    return *temp_r0;
}
