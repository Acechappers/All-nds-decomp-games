#include "m2c.h"

M2C_UNK func_020c1c2c(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */
extern M2C_UNK data_020fba80;
extern M2C_UNK data_02151b18;

void func_0207b024(s32 arg0, M2C_UNK arg1) {
    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    func_020c1c2c(&data_02151b18, &data_020fba80);
}
