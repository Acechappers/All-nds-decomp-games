#include "m2c.h"

M2C_UNK func_020116b4(s32);                         /* extern */
M2C_UNK func_02011714(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020ff94c(s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK func_02011684;
extern M2C_UNK func_0201169c;

s32 func_0201162c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020ff94c(arg0, 2, 0x24, &func_02011684, &func_0201169c);
    func_020116b4(arg0);
    func_02011714(arg0, arg1, arg2, arg3);
    return arg0;
}
