/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020222f0(M2C_UNK *);                       /* extern */
s32 func_02023bb4(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0209ca48(M2C_UNK, s32);                /* extern */
extern M2C_UNK func_0209e05c;

void func_0209e870(void) {
    func_0209ca48(0x80, func_020222f0(&func_0209e05c));
    func_0209ca48(0x1D, func_02023bb4(&func_0209e05c, 0xFFFF, 0x28, 5, 0x28));
}
