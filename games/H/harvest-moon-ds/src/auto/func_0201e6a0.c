#include "m2c.h"

s32 func_020b2ab0(M2C_UNK);                         /* extern */
s32 func_020b2b08(M2C_UNK);                         /* extern */
s32 func_020b2b50(M2C_UNK);                         /* extern */
s32 func_020b2dc8(M2C_UNK);                         /* extern */

s32 func_0201e6a0(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) - 0x61;
    switch (temp_r0) {
        case 0:
            return func_020b2b08(arg1);
        case 1:
            return func_020b2b50(arg1);
        case 2:
            return func_020b2ab0(arg1);
        case 3:
            return func_020b2dc8(arg1);
    }
    return 0;
}
