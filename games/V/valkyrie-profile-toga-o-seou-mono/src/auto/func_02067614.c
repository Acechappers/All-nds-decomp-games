#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
s32 func_0202add4();                             /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd72c;

s32 func_02067614(void) {
    s32 temp_r4;

    func_0200580c(&data_020bd72c);
    temp_r4 = func_0202add4(M2C_FIELD(&data_020bd6e8, s32 *, 0xC));
    func_02005890(&data_020bd72c);
    return temp_r4;
}
