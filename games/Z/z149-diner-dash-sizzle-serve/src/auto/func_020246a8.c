#include "m2c.h"

M2C_UNK func_02023664();                            /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d4820;

void func_020246a8(void) {
    M2C_FIELD(&data_020d4820, s8 *, 0x31A) = 0;
    func_02023664();
    func_02024238(2);
}
