#include "m2c.h"

M2C_UNK func_0203ef00();                            /* extern */

s32 *func_0203eed0(s32 *arg0, s32 *arg1) {
    if (arg0 != arg1) {
        func_0203ef00();
        *arg0 = *arg1;
        *arg1 = 0x80000000;
    }
    return arg0;
}
