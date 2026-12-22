#include "m2c.h"

M2C_UNK func_020dc314(M2C_UNK);                     /* extern */
M2C_UNK func_020dc3bc();                            /* extern */
s32 func_020dfdf4(M2C_UNK);                         /* extern */

s32 func_020d8df4(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0xE2DA229E:
            return 0;
        case 0x12E7EB93:
            func_020dc3bc();
            func_020dc314(arg0);
            return 1;
        case 0x19B1897:
            return 1;
        case 0x48613B8:
            return 1;
        case 0x753EC179:
            return 1;
        case 0x2F1E7B0A:
            return 1;
        default:
            return func_020dfdf4(arg0);
    }
}
