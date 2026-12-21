#include "m2c.h"

M2C_UNK func_020642f0(M2C_UNK);                     /* extern */
extern M2C_UNK data_021623d4;

void func_0207728c(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x33) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_021623d4, void **, 4), s32 *, 0x18) == 0) {
        return;
    }
    func_020642f0(0);
}
