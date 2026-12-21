#include "m2c.h"

M2C_UNK func_0201e7d4(M2C_UNK, s32);                /* extern */
s32 func_0201f964(M2C_UNK, u16, s32);               /* extern */
extern M2C_UNK data_020c8518;

void func_0201fcd4(void *arg0) {
    s32 var_r1;

    var_r1 = func_0201f964(0xD, M2C_FIELD(arg0, u16 *, 4), M2C_FIELD(&data_020c8518, s32 *, 0x8A8));
    if (var_r1 < 0) {
        return;
    }
    if (var_r1 == 0) {
        var_r1 = 2;
    }
    func_0201e7d4(1, var_r1);
}
