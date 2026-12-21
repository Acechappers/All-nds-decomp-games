#include "m2c.h"

void *func_0202d900();                              /* extern */

void func_0202dbac(void) {
    void *temp_r0;

    temp_r0                       = func_0202d900();
    M2C_FIELD(temp_r0, u8 *, 0xC) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xC) - 1);
}
