#include "m2c.h"

s32 func_0202c024(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020cf51c(void *);                      /* extern */
M2C_UNK func_020cf6e4(void *);                      /* extern */
M2C_UNK func_020cfa20(void *);                      /* extern */

void func_020cf320(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x514) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x504) = func_0202c024(M2C_FIELD(arg0, s32 *, 0x4EC), var_r1);
    func_020cf51c(arg0);
    func_020cf6e4(arg0);
    func_020cfa20(arg0);
}
