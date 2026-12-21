#include "m2c.h"

M2C_UNK func_020352a4();                            /* extern */
extern M2C_UNK data_020e130c;

void func_02035444(void) {
    M2C_FIELD(&data_020e130c, s32 *, 0x550) = (s32) (M2C_FIELD(&data_020e130c, s32 *, 0x550) - 1);
    func_020352a4();
}
