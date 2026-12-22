#include "m2c.h"

M2C_UNK func_02081c94();                            /* extern */
M2C_UNK func_020b5fa4(void *, M2C_UNK);             /* extern */

void func_020b5c50(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0xD46E5D7A:
            if (arg2 == 0x044DC6AB) {
                func_020b5fa4(arg0, 1);
                return;
            }
            if (arg2 == 0x7A2A2688) {
                func_020b5fa4(arg0, 2);
                return;
            }
            if (arg2 == 0x7A2A2688) {
                func_020b5fa4(arg0, 3);
                return;
            }
            func_020b5fa4(arg0, 0);
            return;
        case 0xB96E8B11:
            M2C_FIELD(arg0, s32 *, 0x1E0) = arg2;
            return;
        case 0x8FA16092:
            M2C_FIELD(arg0, s32 *, 0x1D8) = arg2;
            return;
        default:
            func_02081c94();
            return;
    }
}
