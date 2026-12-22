#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_0202ae20();                /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd72c;

void func_02067648(M2C_UNK arg0) {
    func_0200580c(&data_020bd72c);
    func_0202ae20(M2C_FIELD(&data_020bd6e8, s32 *, 0xC), arg0);
    func_02005890(&data_020bd72c);
}
