#include "m2c.h"

M2C_UNK func_02002640();                   /* extern */
extern M2C_UNK data_020a9cd2;

void func_02002748(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02002640(&data_020a9cd2);
}
