#include "m2c.h"

M2C_UNK func_02002538();                   /* extern */
extern M2C_UNK data_020a9cda;

void func_020025f0(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02002538(&data_020a9cda);
}
