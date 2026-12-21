#include "m2c.h"

M2C_UNK func_02001b28(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02150cd8;

void func_02001ae0(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02001b28(&data_02150cd8);
}
