#include "m2c.h"

s32 func_02033088();                                /* extern */

void func_02029c4c(void *arg0) {
    if (func_02033088() == 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
}
