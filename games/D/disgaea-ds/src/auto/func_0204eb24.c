/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern void *data_020e7000;

s32 func_0204eb24(void) {
    return M2C_FIELD(data_020e7000, s32 *, 0x1C);
}
