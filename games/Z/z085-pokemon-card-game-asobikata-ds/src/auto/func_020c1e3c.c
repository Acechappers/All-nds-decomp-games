#include "m2c.h"

s32 func_020c1544();                                /* extern */

u16 func_020c1e3c(void) {
    if (func_020c1544() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
