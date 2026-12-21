#include "m2c.h"

M2C_UNK func_0203fe90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e44c4;

void func_0203fe20(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0203fe90(&data_020e44c4);
}
