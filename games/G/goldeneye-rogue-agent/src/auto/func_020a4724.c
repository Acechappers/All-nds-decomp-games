/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02024524();                                /* extern */

s32 func_020a4724(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x942B571C:
            M2C_FIELD(arg0, s32 *, 0x58) = 1;
            M2C_FIELD(arg0, s32 *, 0x64) = 0x32;
            return 1;
        case 0xF13F8BB2:
            M2C_FIELD(arg0, s32 *, 0x58) = 0;
            return 1;
        default:
            return func_02024524();
    }
}
