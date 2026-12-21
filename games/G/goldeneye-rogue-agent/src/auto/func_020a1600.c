/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020a180c();                              /* extern */

s32 func_020a1600(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0 = func_020a180c();
    temp_r3 = (arg1 * 0x68) + (s32) (temp_r0 + 0x1F8);
    if ((M2C_FIELD(temp_r0, s32 *, 0) == 4) && (M2C_FIELD(temp_r0, s32 *, 0x14) == arg0)) {
        *arg3 = M2C_FIELD(temp_r3, s32 *, 4);
        *arg2 = M2C_FIELD(temp_r3, s32 *, 0x10);
        return 1;
    }
    return 0;
}
