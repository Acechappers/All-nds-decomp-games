#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_02029624(); /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd704;
extern M2C_UNK data_020bd72c;

void func_020677a8(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_020bd6e8, s32 *, 0x28) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020bd6e8, u8 *, 2) != 0) {
        return;
    }
    func_0200580c(&data_020bd72c);
    func_02029624(&data_020bd704, arg0, arg1);
    func_02005890(&data_020bd72c);
}
