#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_020293bc();                /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd72c;

void func_0206790c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020bd6e8, s32 *, 0x20);
    func_0200580c(&data_020bd72c);
    func_020293bc(temp_r4, arg0);
    func_02005890(&data_020bd72c);
}
