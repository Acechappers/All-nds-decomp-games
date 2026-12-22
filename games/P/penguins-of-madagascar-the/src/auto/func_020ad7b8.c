#include "m2c.h"

M2C_UNK func_0202704c(s32);                         /* extern */
M2C_UNK func_02027070(s32);                         /* extern */
M2C_UNK func_020272c4(s32);                         /* extern */
M2C_UNK func_020ffa8c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0201169c;

s32 func_020ad7b8(s32 arg0) {
    func_020ffa8c(arg0 + 0x98, 2, 0x24, &func_0201169c);
    func_0202704c(arg0 + 0x80);
    func_02027070(arg0 + 0x70);
    func_020272c4(arg0);
    return arg0;
}
