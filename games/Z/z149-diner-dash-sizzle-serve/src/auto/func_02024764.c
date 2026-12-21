#include "m2c.h"

M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020ae5c4;
extern M2C_UNK data_020d4820;

void func_02024764(void) {
    func_02023f58(&data_020ae5c4);
    M2C_FIELD(&data_020d4820, s8 *, 0x3C8) = 1;
}
