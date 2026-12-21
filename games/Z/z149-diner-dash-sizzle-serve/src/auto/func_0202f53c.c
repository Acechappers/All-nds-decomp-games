#include "m2c.h"

void *func_0202e68c();                              /* extern */
M2C_UNK func_02033044();                            /* extern */

s32 func_0202f53c(void) {
    func_02033044();
    if (M2C_FIELD(func_0202e68c(), u8 *, 0x11) != 0xFF) {
        return 1;
    }
    return 0;
}
