#include "m2c.h"

s32 func_02017ba4(s32);                             /* extern */
M2C_UNK func_02017bb4(s32);                         /* extern */
s32 func_0201b0dc(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_020acdd8;
extern M2C_UNK func_0201a4a8;

s32 func_0201b180(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_0201b0dc(arg0 >> 3, arg1 >> 3, arg2, func_02017ba4(M2C_FIELD(&data_020acdd8, s32 *, 0x20)), &func_0201a4a8);
    func_02017bb4(M2C_FIELD(&data_020acdd8, s32 *, 0x20));
    return temp_r4 * 8;
}
