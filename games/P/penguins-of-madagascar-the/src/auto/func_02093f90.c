#include "m2c.h"

M2C_UNK func_021020e8();                            /* extern */
M2C_UNK func_0210210c();                            /* extern */
M2C_UNK func_02102190();                            /* extern */
s32 func_0212dd84();                                /* extern */
extern M2C_UNK data_02188458;

void func_02093f90(void) {
    M2C_FIELD(M2C_FIELD(&data_02188458, void **, 4), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_02188458, void **, 4), s8 *, 0)    = 1;
    if (func_0212dd84() == 1) {
        func_0210210c();
    }
    if (func_0212dd84() == 1) {
        func_02102190();
    }
    if (func_0212dd84() != 1) {
        return;
    }
    func_021020e8();
}
