#include "m2c.h"

void *func_0202634c();                              /* extern */
M2C_UNK func_0202ae34(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_02033044();                                /* extern */

void func_02026354(void *arg0) {
    if (M2C_FIELD(func_0202634c(), u8 *, 1) == 0xFF) {
        return;
    }
    func_0202ae34(func_02033044(), arg0 + 4, 0, 0, M2C_FIELD(arg0, s8 *, 3) + 1);
}
