#include "m2c.h"

M2C_UNK func_02002640();                   /* extern */
extern M2C_UNK data_020a9cdc;

void func_02002844(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02002640(&data_020a9cdc);
}
