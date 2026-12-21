#include "m2c.h"

M2C_UNK func_0203fe90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e44cc;

void func_0203fd58(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0203fe90(&data_020e44cc);
}
