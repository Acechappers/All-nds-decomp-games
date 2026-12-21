#include "m2c.h"

M2C_UNK func_020032c8(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e3b5c;

void func_020033bc(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020032c8(&data_020e3b5c);
}
