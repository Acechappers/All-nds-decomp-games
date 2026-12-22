#include "m2c.h"

M2C_UNK func_020f1978();                            /* extern */
M2C_UNK func_020f19d8(s32);                         /* extern */

s32 func_020f1938(s32 arg0) {
    func_020f1978();
    func_020f19d8(arg0 + 4);
    return arg0;
}
