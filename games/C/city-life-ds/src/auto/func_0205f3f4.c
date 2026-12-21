#include "m2c.h"

M2C_UNK func_02015560(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202d26c(s32);                         /* extern */
M2C_UNK func_020599d4(s32);                         /* extern */
extern M2C_UNK func_0205bd7c;

s32 func_0205f3f4(s32 arg0) {
    func_02015560(arg0 + 4, 0x15, 0x20, &func_0205bd7c);
    func_020599d4(arg0 + 0x2F8);
    func_0202d26c(arg0);
    return arg0;
}
