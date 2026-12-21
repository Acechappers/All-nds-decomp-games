#include "m2c.h"

s32 func_02048adc(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) >= 0) {
        return 1;
    }
    return 0;
}
