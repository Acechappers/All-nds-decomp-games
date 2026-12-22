#include "m2c.h"

void func_020435ec(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) | 4);
    }
}
