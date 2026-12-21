#include "m2c.h"

M2C_UNK func_020d5618(M2C_UNK);                     /* extern */
extern M2C_UNK data_021974cc;

void func_020d5ab8(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    u8 temp_r4;
    void *temp_r1;

    if (arg2 == 0) {
        return;
    }
    if ((arg2 > 0) && (arg2 <= 0x200)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d5618(var_r0);
    temp_r4 = ((s8 *) &data_021974cc)[arg2];
    if (((s32) temp_r4 >= 0) && ((s32) temp_r4 < 0xD)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    func_020d5618(var_r0_2);
    temp_r1                             = arg0 + (temp_r4 * 4);
    *arg1                               = M2C_FIELD(temp_r1, M2C_UNK **, 0xC);
    M2C_FIELD(temp_r1, M2C_UNK **, 0xC) = arg1;
}
