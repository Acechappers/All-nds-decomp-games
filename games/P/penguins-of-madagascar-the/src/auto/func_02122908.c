#include "m2c.h"

M2C_UNK func_02122964();                            /* extern */
M2C_UNK func_0212fa80();                            /* extern */
extern M2C_UNK data_02191f74;

void func_02122908(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_02191f74, s32 *, 0xC) != 0) {
            return;
        }
        var_r0 = 0;
        if (M2C_FIELD(&data_02191f74, s32(**)(), 0x18) != NULL) {
            var_r0 = M2C_FIELD(&data_02191f74, s32(**)(), 0x18)();
        }
        if (var_r0 != 0) {
            func_02122964();
        }
        M2C_FIELD(&data_02191f74, s32 *, 0xC) = 1;
        return;
    }
    func_0212fa80();
}
