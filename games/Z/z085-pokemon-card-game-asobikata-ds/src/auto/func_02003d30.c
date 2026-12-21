#include "m2c.h"

void *func_02068180();                              /* extern */

s32 func_02003d30(void) {
    if (M2C_FIELD(func_02068180(), s32 *, 4) != 5) {
        return 1;
    }
    return 0;
}
