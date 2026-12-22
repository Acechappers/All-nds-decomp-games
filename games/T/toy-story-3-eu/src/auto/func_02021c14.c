#include "m2c.h"

s32 func_0201af94();                                /* extern */
s32 func_020213fc();                                /* extern */
s32 func_020219d8();                                /* extern */

u16 func_02021c14(void) {
    if ((func_0201af94() != 0) && (func_020219d8() == 0)) {
        return 0U;
    }
    if (func_020213fc() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
