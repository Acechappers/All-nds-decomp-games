#include "m2c.h"

s32 func_02035aa4();                                /* extern */
extern M2C_UNK data_020e130c;

void func_02033c70(void) {
    s32 var_r4;
    s32 var_r5;
    u8 temp_r1;

    var_r4 = 0;
    if (func_02035aa4() <= 0) {
        return;
    }
    var_r5 = 0;
    do {
        var_r4 += 1;
        temp_r1 = M2C_FIELD((M2C_FIELD(M2C_FIELD(&data_020e130c, void **, 0xA8), s32 *, 0x30) + var_r5), u8 *, 0x24);
        var_r5 += 0x4C;
        if ((s32) M2C_FIELD(&data_020e130c, s32 *, 0xF0) < (s32) temp_r1) {
            M2C_FIELD(&data_020e130c, s32 *, 0xF0) = (s32) temp_r1;
        }
    } while (var_r4 < func_02035aa4());
}
