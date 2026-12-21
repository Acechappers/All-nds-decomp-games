#include "m2c.h"

void *func_0202e68c();                              /* extern */

s32 func_0202f4dc(void) {
    void *temp_r0;

    temp_r0 = func_0202e68c();
    if ((M2C_FIELD(temp_r0, s32 *, 0x18) == 0xD) && (M2C_FIELD(temp_r0, u8 *, 0x1C) == 0xFF)) {
        return 1;
    }
    return 0;
}
