#include "m2c.h"

void *func_02026548();                              /* extern */
M2C_UNK func_0202ae08();                            /* extern */

void func_02026554(void) {
    void *temp_r0;

    temp_r0 = func_02026548();
    if (M2C_FIELD(temp_r0, u8 *, 2) != 0xFF) {
        func_0202ae08();
    }
    M2C_FIELD(temp_r0, u8 *, 2) = 0xFFU;
}
