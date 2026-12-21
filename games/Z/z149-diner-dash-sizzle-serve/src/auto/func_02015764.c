#include "m2c.h"

M2C_UNK func_020156e0(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK data_020b47c0;
extern M2C_UNK data_020b5394;

void func_02015764(void) {
    func_020156e0(0, &data_020b5394);
    M2C_FIELD(&data_020b47c0, s8 *, 0xBD0) = 1;
}
