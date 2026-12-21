#include "m2c.h"

M2C_UNK func_020cd140();                            /* extern */

void *func_020c17fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_020cd140();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_020cd140();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020cd140();
    }
    return arg0;
}
