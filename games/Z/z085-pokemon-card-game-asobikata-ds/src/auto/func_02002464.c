#include "m2c.h"

void *func_02068180();                              /* extern */

s32 func_02002464(void) {
    if (M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x48), s32 *, 8) == 5) {
        return 1;
    }
    return 0;
}
