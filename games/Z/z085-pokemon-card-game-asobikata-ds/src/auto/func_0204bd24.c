/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0204bd24(void *arg0, u32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r2 != NULL) && (arg1 < (u32) M2C_FIELD(temp_r2, u32 *, 8))) {
        return (arg1 * 0x2C) + M2C_FIELD(temp_r2, s32 *, 0xC);
    }
    return 0;
}
