#include "m2c.h"

M2C_UNK func_0203fe90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020e44ca;

void func_0203fd80(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0203fe90(&data_020e44ca);
}
