#include "m2c.h"

M2C_UNK func_020088fc();                 /* extern */
s32 func_02008958();                     /* extern */
s32 func_02009534();                             /* extern */
M2C_UNK func_02009748();                            /* extern */

s32 func_020097dc(void *arg0) {
    func_020088fc(arg0, func_02008958(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02009534(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02009748();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
