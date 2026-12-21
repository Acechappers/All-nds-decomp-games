#include "m2c.h"

M2C_UNK func_0203c504(void *);                      /* extern */

void func_02041b5c(void *arg0) {
    s32 var_r0;

    func_0203c504(M2C_FIELD(arg0, void **, 0x3C));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x17) == 0xB) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x15;
    }
}
