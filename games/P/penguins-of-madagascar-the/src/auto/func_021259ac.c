#include "m2c.h"

M2C_UNK func_02123d28(M2C_UNK, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_021258fc();                            /* extern */
extern M2C_UNK data_0219341c;

void func_021259ac(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_021258fc();
    func_02123d28(arg0, &data_0219341c, arg1, arg1 + arg2, 0);
}
