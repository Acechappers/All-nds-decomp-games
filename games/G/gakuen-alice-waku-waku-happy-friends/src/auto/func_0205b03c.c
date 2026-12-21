#include "m2c.h"

M2C_UNK func_0205b13c();                            /* extern */
extern M2C_UNK data_0215b8f0;
extern M2C_UNK data_0215b8f4;

void func_0205b03c(void) {
    M2C_FIELD(&data_0215b8f0, volatile s8 *, 1) = 0;
    M2C_FIELD(&data_0215b8f4, volatile s8 *, 1) = 0;
    func_0205b13c();
}
