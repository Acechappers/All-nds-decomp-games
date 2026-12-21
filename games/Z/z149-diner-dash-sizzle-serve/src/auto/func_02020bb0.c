#include "m2c.h"

M2C_UNK func_0201de78();                            /* extern */

void func_02020bb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        func_0201de78();
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
}
