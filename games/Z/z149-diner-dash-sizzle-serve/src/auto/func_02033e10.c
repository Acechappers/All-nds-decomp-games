#include "m2c.h"

M2C_UNK func_02025b68(u8, void *);                  /* extern */
M2C_UNK func_02033c70();                            /* extern */
s32 func_02035aa4();                                /* extern */
M2C_UNK func_02035ab8(s32);                         /* extern */
extern M2C_UNK data_020e130c;

void func_02033e10(void) {
    s32 var_r4;
    u8 temp_r0;

    var_r4 = 0;
    if (func_02035aa4() > 0) {
        do {
            func_02035ab8(var_r4);
            var_r4 += 1;
        } while (var_r4 < func_02035aa4());
    }
    func_02033c70();
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_020e130c, void **, 0xA8), u8 *, 0x5C);
    if (temp_r0 == 0) {
        return;
    }
    func_02025b68(temp_r0, M2C_FIELD(&data_020e130c, void **, 0xA8) + 0x60);
}
