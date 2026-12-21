#include "m2c.h"

M2C_UNK func_02081fb8(M2C_UNK *);                   /* extern */
extern void *data_020ee52c;
extern M2C_UNK data_020eed80;
extern M2C_UNK data_020eedbc;

void func_020807e0(void) {
    func_02081fb8(&data_020eedbc);
    M2C_FIELD(data_020ee52c, s32 *, 0xB0) = (s32) M2C_FIELD(&data_020eed80, s32 *, 0xC);
    M2C_FIELD(&data_020eed80, s8 *, 0)    = 1;
}
