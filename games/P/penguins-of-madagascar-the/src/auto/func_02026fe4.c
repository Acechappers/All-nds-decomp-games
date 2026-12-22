#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02020b3c(s32);                         /* extern */
M2C_UNK func_020272c4(s32);                         /* extern */
M2C_UNK func_020a6a74(s32);                         /* extern */
M2C_UNK func_020ffa8c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0201169c;

s32 func_02026fe4(s32 arg0) {
    func_020ffa8c(arg0 + 0x154, 2, 0x24, &func_0201169c);
    func_020a6a74(arg0 + 0xCC);
    func_02020b3c(arg0 + 0x70);
    func_020272c4(arg0);
    func_0200a84c(arg0);
    return arg0;
}
