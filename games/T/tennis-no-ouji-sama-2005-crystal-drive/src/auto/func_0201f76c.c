/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_0201f76c(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        return 0U;
    }
    return (u32) (M2C_FIELD(temp_r2, s32 *, 0x13C) * 0x3E8) / (u16) M2C_FIELD(temp_r2, u16 *, 0xBC);
}
