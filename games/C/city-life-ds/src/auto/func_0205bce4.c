#include "m2c.h"

s32 func_0205bce4(void *arg0) {
    u16 temp_r1;

    temp_r1                   = *M2C_FIELD(arg0, u16 **, 0xC);
    M2C_FIELD(arg0, u16 *, 0) = temp_r1;
    if (temp_r1 != 0) {
        return 1;
    }
    return 0;
}
