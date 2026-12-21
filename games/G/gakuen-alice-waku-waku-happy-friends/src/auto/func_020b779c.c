#include "m2c.h"

s32 func_020b7854();                                /* extern */
M2C_UNK func_020b7874(s32);                         /* extern */

void func_020b779c(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020b7854();
    }
    func_020b7874(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
