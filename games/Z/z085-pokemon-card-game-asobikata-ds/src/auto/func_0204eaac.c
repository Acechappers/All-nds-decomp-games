#include "m2c.h"

u16 func_0204eaac(void *arg0, u16 *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    *arg1   = M2C_FIELD(temp_r2, u16 *, 0x34);
    return M2C_FIELD(temp_r2, u16 *, 0x36);
}
