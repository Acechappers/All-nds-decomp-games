#include "m2c.h"

M2C_UNK func_02063990(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020703d4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0213f0b0;

void func_02045570(void *arg0) {
    func_02063990(&data_0213f0b0, 1);
    func_020703d4(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
}
