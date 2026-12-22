/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_021165ec(s32 arg0, u32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x104);
    if ((temp_r0 == NULL) || (arg1 >= 0x33U)) {
        return -1;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x7C);
}
