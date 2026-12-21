#include "m2c.h"

M2C_UNK func_0206afb8();                            /* extern */
M2C_UNK func_0207b950(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020eed58;

void func_0206a410(void *arg0) {
    func_0206afb8();
    func_0207b950(&data_020eed58);
    M2C_FIELD(arg0, s16 *, 0x16) = -1;
}
