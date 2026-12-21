#include "m2c.h"

s32 func_02063e90();                                /* extern */
M2C_UNK func_020f5bc4(void *);                      /* extern */

void func_020f5c48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    if (func_02063e90() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020f5bc4(arg0);
}
