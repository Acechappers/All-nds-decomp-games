#include "m2c.h"

M2C_UNK func_0201de78();                            /* extern */

void func_02020b8c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        func_0201de78();
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}
