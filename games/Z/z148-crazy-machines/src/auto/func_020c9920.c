#include "m2c.h"

M2C_UNK func_020ba88c();                            /* extern */
M2C_UNK func_020c9a8c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020c9ac0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_02151974;
extern M2C_UNK data_02151990;

void func_020c9920(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020ba88c();
    func_020c9a8c(arg0, &data_02151974, 0);
    func_020c9a8c(arg0, &data_02151990, 1);
    func_020c9ac0(arg0, arg1, arg2, arg3);
}
