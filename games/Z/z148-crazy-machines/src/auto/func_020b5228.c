#include "m2c.h"

M2C_UNK func_02005b24();                            /* extern */

s32 func_020b5228(void *arg0) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0x80;
        case 1:
            return 0xA60;
        case 2:
            return 0x1440;
        default:
            func_02005b24();
            return 0;
    }
}
