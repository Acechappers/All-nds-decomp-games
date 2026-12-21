#include "m2c.h"

extern void *data_020d0950;

s32 func_02050e48(void) {
    if (data_020d0950 != NULL) {
        return M2C_FIELD(data_020d0950, s32 *, 0x50);
    }
    return 0;
}
