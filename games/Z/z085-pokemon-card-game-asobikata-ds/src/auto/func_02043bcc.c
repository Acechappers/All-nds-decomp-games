#include "m2c.h"

s32 func_02043bcc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x296) == 0) {
        return 1;
    }
    return 0;
}
