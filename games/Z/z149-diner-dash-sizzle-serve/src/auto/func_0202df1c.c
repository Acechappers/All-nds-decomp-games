#include "m2c.h"

u8 *func_0202de00();                                /* extern */
s32 func_02033044();                                /* extern */

s32 func_0202df1c(void) {
    if (*func_0202de00() == 0xFF) {
        return 0;
    }
    return func_02033044();
}
