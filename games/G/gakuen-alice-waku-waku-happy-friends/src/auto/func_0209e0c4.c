#include "m2c.h"

M2C_UNK func_0209d7a4(void *, M2C_UNK);             /* extern */

void func_0209e0c4(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, s32 *, 0x2D0) == -1) {
        var_r3 = 0;
        do {
            var_r3 += 1;
            M2C_FIELD(M2C_FIELD(var_r0, void **, 0x64), s32 *, 0x18) = 0;
            var_r0 += 0x3C;
        } while (var_r3 < 0xA);
        return;
    }
    func_0209d7a4(var_r0 + 0x64, 0xA);
}
