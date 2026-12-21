#include "m2c.h"

void func_0205bba0(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 1;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    temp_r0                   = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0) = 0;
        M2C_FIELD(temp_r0, s16 *, 2) = 0;
    }
}
