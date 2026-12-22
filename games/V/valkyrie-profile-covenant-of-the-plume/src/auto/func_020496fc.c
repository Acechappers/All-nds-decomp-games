#include "m2c.h"

M2C_UNK func_02049108();                            /* extern */
M2C_UNK func_0204910c();                            /* extern */
M2C_UNK func_020495ac();                         /* extern */

s32 func_020496fc(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    func_02049108();
    func_020495ac(arg0);
    func_0204910c();
    return 0;
}
