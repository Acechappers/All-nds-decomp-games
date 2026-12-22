#include "m2c.h"

s32 func_02042da0(void *arg0) {
    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, u8 *, 1) & 2) {
        return 1;
    }
    return 0;
}
