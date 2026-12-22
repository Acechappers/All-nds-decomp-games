#include "m2c.h"

M2C_UNK func_0200a858(s32);                         /* extern */
s32 func_0212dd84();                                /* extern */
M2C_UNK func_021323e4();                            /* extern */
M2C_UNK func_02132444();                            /* extern */
M2C_UNK func_02132e0c(M2C_UNK);                     /* extern */

s32 *func_02053ce8(s32 *arg0) {
    if (func_0212dd84() != 0) {
        func_02132444();
    } else {
        func_021323e4();
    }
    func_02132e0c(0);
    func_0200a858(*arg0);
    return arg0;
}
