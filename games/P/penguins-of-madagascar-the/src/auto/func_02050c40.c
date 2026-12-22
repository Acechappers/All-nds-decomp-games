#include "m2c.h"

M2C_UNK func_02050d44();                            /* extern */
M2C_UNK func_02050ed0(s32);                         /* extern */
M2C_UNK func_0205107c(s32);                         /* extern */
M2C_UNK func_020ffa8c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02050c3c;

s32 func_02050c40(s32 arg0) {
    func_02050d44();
    func_0205107c(arg0 + 0x228);
    func_020ffa8c(arg0 + 0x14, 0x21, 0x10, &func_02050c3c);
    func_02050ed0(arg0);
    return arg0;
}
