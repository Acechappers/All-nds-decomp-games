#include "m2c.h"

M2C_UNK func_0202748c(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_02027510(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_020277f8(s32, void *);                 /* extern */
s32 func_02033044(M2C_UNK);                         /* extern */
M2C_UNK func_02033058(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0202b548(void *arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK (*var_r3)(M2C_UNK, s32, s32);
    M2C_UNK var_r2;
    s32 temp_r0;

    temp_r0 = func_02033044(arg1);
    func_020277f8(temp_r0, arg2);
    if (arg2 == NULL) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x29) << 0x1E) >> 0x1F) != 0) {
        var_r3 = func_0202748c;
    } else {
        var_r3 = func_02027510;
    }
    var_r3(arg1, M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg2, s32 *, 8));
    if ((M2C_FIELD(arg2, u8 *, 1) & 2) == 2) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02033058(temp_r0, 2, var_r2);
}
