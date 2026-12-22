#include "m2c.h"

M2C_UNK func_020439cc();                        /* extern */
M2C_UNK func_02043d14();                            /* extern */

void func_02043ab8(s8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_02043d14();
    if (*arg0 != 1) {
        return;
    }
    *arg0 = 0;
    func_020439cc(arg0);
}
