#include "m2c.h"

M2C_UNK func_020091dc();                            /* extern */
M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK data_020e65c0;
extern M2C_UNK func_0200e114;

void func_0200e0e8(void) {
    func_020091dc();
    func_020092e8(0xE, &func_0200e114);
    M2C_FIELD(&data_020e65c0, s32 *, 4) = 0;
}
