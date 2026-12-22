#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_020295fc();              /* extern */
M2C_UNK func_0202babc(); /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd718;
extern M2C_UNK data_020bd72c;

void func_02067800(M2C_UNK arg0, M2C_UNK arg1) {
    func_0200580c(&data_020bd72c);
    func_0202babc(&data_020bd718, arg1, arg0);
    func_020295fc(&data_020bd718, M2C_FIELD(&data_020bd6e8, s32 *, 0x38));
    func_02005890(&data_020bd72c);
}
