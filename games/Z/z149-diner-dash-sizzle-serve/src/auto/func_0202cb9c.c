#include "m2c.h"

void *func_0202aec4();                              /* extern */

s32 func_0202cb9c(void) {
    if (M2C_FIELD(func_0202aec4(), u8 *, 0x2A) != 0xFF) {
        return 1;
    }
    return 0;
}
