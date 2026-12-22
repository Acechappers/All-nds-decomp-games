#include "m2c.h"

M2C_UNK func_02002538();                   /* extern */
extern M2C_UNK data_020a9cd2;

void func_0200256c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02002538(&data_020a9cd2);
}
