#include "m2c.h"

M2C_UNK func_020033e4(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e3b5a;

void func_02003598(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020033e4(&data_020e3b5a);
}
