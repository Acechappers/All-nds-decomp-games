#include "m2c.h"

M2C_UNK func_020272c4(s32);                         /* extern */
M2C_UNK func_020632e8(s32);                         /* extern */
M2C_UNK func_020aa4e8(s32);                         /* extern */

s32 func_020ad9f8(s32 arg0) {
    func_020aa4e8(arg0 + 0xA4);
    func_020632e8(arg0 + 0x70);
    func_020272c4(arg0);
    return arg0;
}
