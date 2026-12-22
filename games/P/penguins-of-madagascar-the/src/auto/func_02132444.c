#include "m2c.h"

M2C_UNK func_021033e8();                            /* extern */
s32 func_0212f68c();                                /* extern */
M2C_UNK func_021323e4();                            /* extern */

void func_02132444(void) {
    if (func_0212f68c() == 1) {
        func_021033e8();
        return;
    }
    func_021323e4();
}
