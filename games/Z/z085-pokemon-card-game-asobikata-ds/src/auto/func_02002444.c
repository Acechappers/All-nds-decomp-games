#include "m2c.h"

void *func_02068180();                              /* extern */

s32 func_02002444(void) {
    if (M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x48), s32 *, 8) == 0) {
        return 1;
    }
    return 0;
}
