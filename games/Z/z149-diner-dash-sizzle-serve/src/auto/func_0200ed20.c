/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK func_0204aa5c(u16);                         /* extern */
M2C_UNK func_0204aa6c(u16);                         /* extern */
s32 func_0204b10c(s32);                             /* extern */
s32 func_0204b254();                                /* extern */
s32 func_0204b27c();                                /* extern */
extern M2C_UNK data_020b2d08;
extern M2C_UNK data_020b3208;

u8 func_0200ed20(void) {
    u8 var_r1;

    func_0204aa6c(M2C_FIELD(&data_020b3208, u16 *, 0xF4));
    if (func_0204b10c(M2C_FIELD(&data_020b2d08, s32 *, 0x5F0)) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(&data_020b2d08, u8 *, 0x18) = var_r1;
    if (var_r1 & 0xFF) {
        M2C_FIELD(&data_020b2d08, s32 *, 0x5F8) = func_0204b254();
        M2C_FIELD(&data_020b2d08, s32 *, 0x5FC) = func_0204b27c();
    }
    func_0204aa5c(M2C_FIELD(&data_020b3208, u16 *, 0xF4));
    return M2C_FIELD(&data_020b2d08, u8 *, 0x18);
}
