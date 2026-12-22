#include "m2c.h"

M2C_UNK func_02002640();                   /* extern */
extern M2C_UNK data_020a9cda;

void func_0200281c(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02002640(&data_020a9cda);
}
