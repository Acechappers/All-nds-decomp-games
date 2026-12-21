#include "m2c.h"

M2C_UNK func_0200d8a8(void *, M2C_UNK, s32);        /* extern */
void *func_02032d70(M2C_UNK);                       /* extern */

s32 func_0200c04c(void *arg0, M2C_UNK arg1) {
    s32 var_r1;

    if ((u32) M2C_FIELD(arg0, u8 *, 0xE14) >= 0xC8U) {
        return 0;
    }
    var_r1 = M2C_FIELD(func_02032d70(arg1), s32 *, 0xC);
    if (M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0xE18) == 0) {
        var_r1 = 0;
    }
    func_0200d8a8(arg0 + 0x194 + (M2C_FIELD(arg0, u8 *, 0xE14) * 0x10), arg1, M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0xE18));
    M2C_FIELD(arg0, u8 *, 0xE14) = (u8) (M2C_FIELD(arg0, u8 *, 0xE14) + 1);
    return 1;
}
