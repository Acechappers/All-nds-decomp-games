#include "m2c.h"

M2C_UNK func_020033e4(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e3b54;

void func_02003510(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020033e4(&data_020e3b54);
}
