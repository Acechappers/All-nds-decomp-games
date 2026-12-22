#include "m2c.h"

M2C_UNK func_0203ca70();                        /* extern */
s32 func_0203ce18();                       /* extern */
extern M2C_UNK data_020b545c;
extern M2C_UNK data_020b5460;
extern s8 data_020b5474;

void func_0203cd3c(void) {
    s32 var_r4;
    s8 *var_r5;

    if (func_0203ce18(&data_020b5460) == 0) {
        return;
    }
    var_r5 = &data_020b5474;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203ca70(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x64;
    } while (var_r4 < 0xA);
    M2C_FIELD(&data_020b545c, s32 *, 4) = 0;
}
