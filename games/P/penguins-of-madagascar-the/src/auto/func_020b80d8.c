/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020b80d8(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(temp_r2, s16 *, 0x80);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(temp_r2, s16 *, 0x82);
}
