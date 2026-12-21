#include "m2c.h"

M2C_UNK func_0201fb1c(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02022018(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020b4dc8;
extern M2C_UNK data_021a49ac;
extern M2C_UNK data_021a49c0;

void func_0202c564(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_021a49ac, s32 *, 8) != 1) {
        return;
    }
    func_02022018(&data_021a49c0, arg0, arg1);
    func_0201fb1c(&data_021a49c0, M2C_FIELD(&data_020b4dc8, s32 *, 4));
}
