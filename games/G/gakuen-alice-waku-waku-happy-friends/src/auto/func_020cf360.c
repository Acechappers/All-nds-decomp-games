#include "m2c.h"

s32 func_0202c024(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020d0384(void *);                      /* extern */
M2C_UNK func_020d0504(void *);                      /* extern */

s32 func_020cf360(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x514) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x504) = func_0202c024(M2C_FIELD(arg0, s32 *, 0x4EC), var_r1);
    func_020d0384(arg0);
    func_020d0504(arg0);
    return 1;
}
