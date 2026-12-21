#include "m2c.h"

M2C_UNK func_020015e0(s32, M2C_UNK);                /* extern */
M2C_UNK func_02007e9c(M2C_UNK);                     /* extern */
M2C_UNK func_02063a60();                            /* extern */
M2C_UNK func_02063a8c();                            /* extern */
s32 func_02063c18();                                /* extern */
extern u8 data_0215e238;

void func_02063760(M2C_UNK arg0) {
    func_02063a8c();
    if (func_02063c18() == 0) {
        return;
    }
    if (data_0215e238 != 0) {
        return;
    }
    func_020015e0(0x0400006C, 0x10);
    func_020015e0(0x0400106C, 0x10);
    func_02063a60();
    func_02007e9c(arg0);
}
