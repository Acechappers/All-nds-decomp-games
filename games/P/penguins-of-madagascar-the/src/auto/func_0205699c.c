#include "m2c.h"

M2C_UNK func_02053dac(s32);                         /* extern */
M2C_UNK func_02053ee0(s32);                         /* extern */

s32 func_0205699c(s32 arg0) {
    func_02053ee0(arg0 + 0x1C);
    func_02053dac(arg0 + 0x1C);
    return arg0;
}
