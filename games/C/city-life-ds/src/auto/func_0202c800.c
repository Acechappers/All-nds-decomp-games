#include "m2c.h"

M2C_UNK func_02007e40(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200eac4(M2C_UNK *, s32);              /* extern */
extern s32 data_021a4aa4;
extern M2C_UNK data_021a4aa8;

void func_0202c800(void) {
    data_021a4aa4 = 0;
    func_02007e40(&data_021a4aa8, 0, 0x400);
    data_021a4aa4 = -1;
    func_0200eac4(&data_021a4aa8, 0xEDB88320);
}
