#include "m2c.h"

void *func_0202e68c();                              /* extern */

s32 func_0202f008(void) {
    if (M2C_FIELD(func_0202e68c(), u8 *, 0xE) != 0xFF) {
        return 1;
    }
    return 0;
}
