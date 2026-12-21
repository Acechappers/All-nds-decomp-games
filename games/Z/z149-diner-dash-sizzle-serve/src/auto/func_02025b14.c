#include "m2c.h"

u8 *func_020259ac();                                /* extern */

s32 func_02025b14(void) {
    if (*func_020259ac() != 0) {
        return 1;
    }
    return 0;
}
