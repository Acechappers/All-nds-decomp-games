#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02028f38(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK func_0202d440;

s32 func_02093dec(s32 arg0) {
    func_02028f38(arg0 + 0x50);
    func_02019854(arg0 + 0x48, 1, 8, &func_0202d440);
    func_02062d8c(arg0);
    return arg0;
}
