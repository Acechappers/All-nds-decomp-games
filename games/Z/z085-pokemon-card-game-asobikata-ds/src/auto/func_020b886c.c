#include "m2c.h"

M2C_UNK func_020b869c();                            /* extern */
extern M2C_UNK data_020f20d0;

void func_020b886c(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0x10), s32 *, 0x1320) = 0;
    func_020b869c(arg0);
}
