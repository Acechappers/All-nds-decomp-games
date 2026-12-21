#include "m2c.h"

M2C_UNK func_02045c54();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */

void func_02045c38(void) {
    if (func_020cd080(0x160) == 0) {
        return;
    }
    func_02045c54();
}
