#include "m2c.h"

M2C_UNK func_02063114(M2C_UNK);                     /* extern */
M2C_UNK func_020c1a44(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020fa728;
extern M2C_UNK data_020fa748;

void func_020630d0(M2C_UNK arg0) {
    func_020c1a44(&data_020fa728, 0, 0x200, &data_020fa748, 0, 0x10000);
    func_02063114(arg0);
}
