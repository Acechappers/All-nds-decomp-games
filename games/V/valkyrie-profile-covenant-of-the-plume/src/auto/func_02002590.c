#include "m2c.h"

M2C_UNK func_02002538();                   /* extern */
extern M2C_UNK data_020a9cd4;

void func_02002590(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02002538(&data_020a9cd4);
}
