#include "m2c.h"

M2C_UNK func_020032c8(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e3b52;

void func_020032fc(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020032c8(&data_020e3b52);
}
