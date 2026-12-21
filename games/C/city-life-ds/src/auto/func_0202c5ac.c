#include "m2c.h"

M2C_UNK func_020224a0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020224e4(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern s32 data_020b4dc8;
extern M2C_UNK data_021a49ac;
extern M2C_UNK data_021a49bc;

void func_0202c5ac(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_021a49ac, s32 *, 8) != 1) {
        return;
    }
    func_020224a0(&data_021a49bc, arg0, 0);
    func_020224e4(&data_021a49bc, data_020b4dc8, arg1);
}
