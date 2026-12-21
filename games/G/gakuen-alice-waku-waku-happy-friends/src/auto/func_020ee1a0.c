#include "m2c.h"

s32 func_0202c024(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020ee20c(void *);                      /* extern */
M2C_UNK func_020ef0a0(void *);                      /* extern */
M2C_UNK func_020ef220(void *);                      /* extern */

s32 func_020ee1a0(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x514) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x504) = func_0202c024(M2C_FIELD(arg0, s32 *, 0x4EC), var_r1);
    func_020ee20c(arg0);
    func_020ef0a0(arg0);
    func_020ef220(arg0);
    return 1;
}
