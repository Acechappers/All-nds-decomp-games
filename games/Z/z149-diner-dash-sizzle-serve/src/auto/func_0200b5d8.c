#include "m2c.h"

M2C_UNK func_0200e020(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_020a35b0;
extern M2C_UNK data_020b1b48;

void func_0200b5d8(void) {
    M2C_FIELD(&data_020b1b48, s32 *, 0xFEC) = 0;
    func_0200e020(0x165, &data_020a35b0);
}
