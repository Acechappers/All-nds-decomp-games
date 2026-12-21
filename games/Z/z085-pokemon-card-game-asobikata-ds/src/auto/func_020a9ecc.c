#include "m2c.h"

void func_020a9ecc(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x154) = 0;
        *arg0                            = NULL;
    }
}
