#include "m2c.h"

void *func_020199f4();                              /* extern */
M2C_UNK func_02019c3c();                            /* extern */
M2C_UNK func_02057348(s32);                         /* extern */

void func_02057280(void *arg0) {
    if (M2C_FIELD(func_020199f4(), s32 *, 0x114) == 0) {
        func_02057348(M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_020199f4();
    func_02019c3c();
}
