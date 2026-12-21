#include "m2c.h"

u16 func_0205286c(void *arg0, u16 *arg1) {
    void **temp_r0_2;
    void *temp_r0;

    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1C);
    temp_r0   = M2C_FIELD(*temp_r0_2, void *(**) (void **, u16), 0x54)(temp_r0_2, M2C_FIELD(arg0, u16 *, 0x14));
    *arg1     = M2C_FIELD(temp_r0, u16 *, 0x14);
    return M2C_FIELD(temp_r0, u16 *, 0x16);
}
