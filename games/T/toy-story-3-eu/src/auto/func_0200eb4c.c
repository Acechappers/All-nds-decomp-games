#include "m2c.h"

M2C_UNK func_02004eb0(s32);                         /* extern */
M2C_UNK func_0200de8c();                            /* extern */
s32 func_0200e0a8();                                /* extern */
M2C_UNK func_0200e30c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201cca4();                            /* extern */
extern M2C_UNK data_021a9d00;

void func_0200eb4c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02004eb0(0x02005050);
    func_0200de8c();
    if (arg0 != (arg0 & func_0200e0a8())) {
        func_0201cca4();
    }
    func_0200e30c(&data_021a9d00, 1, arg1, arg2);
}
