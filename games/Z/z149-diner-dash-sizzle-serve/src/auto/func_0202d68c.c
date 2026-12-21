#include "m2c.h"

M2C_UNK func_02029b88();                            /* extern */
void *func_0202aec4();                              /* extern */
M2C_UNK func_02033044();                            /* extern */

void func_0202d68c(void) {
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (M2C_FIELD(temp_r0, u8 *, 0x28) == 0xFF) {
        return;
    }
    func_02033044();
    func_02029b88();
    M2C_FIELD(temp_r0, u8 *, 0x28) = 0xFFU;
}
