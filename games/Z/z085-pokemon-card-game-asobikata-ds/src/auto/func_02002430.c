#include "m2c.h"

void *func_02068180();                              /* extern */

u8 func_02002430(void) {
    return M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x48), u8 *, 0xC);
}
