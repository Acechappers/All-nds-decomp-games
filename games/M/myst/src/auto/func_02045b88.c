#include "m2c.h"

M2C_UNK func_02022318(s32 *);                       /* extern */
M2C_UNK func_0202584c(M2C_UNK);                     /* extern */

void func_02045b88(s32 *arg0) {
    if (*arg0 == 6) {
        return;
    }
    do {
        func_02022318(arg0);
        func_0202584c(1);
    } while (*arg0 != 6);
}
