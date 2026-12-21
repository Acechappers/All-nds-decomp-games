#include "m2c.h"

M2C_UNK func_02001b28(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02150ce0;

void func_02001a54(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02001b28(&data_02150ce0);
}
