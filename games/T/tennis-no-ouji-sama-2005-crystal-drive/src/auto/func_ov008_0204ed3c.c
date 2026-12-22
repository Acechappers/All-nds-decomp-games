#include "m2c.h"

extern void *data_ov008_0204f440;

s32 func_ov008_0204ed3c(void) {
    return M2C_FIELD(data_ov008_0204f440, s32 *, 0xA8);
}
