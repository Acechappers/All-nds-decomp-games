#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_020295fc();              /* extern */
M2C_UNK func_02029624(); /* extern */
M2C_UNK func_0202babc();     /* extern */
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd6ec;
extern M2C_UNK data_020bd72c;

void func_020678a8(s32 arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_020bd6e8, s32 *, 0x20) = arg0;
    func_0200580c(&data_020bd72c);
    func_0202babc(&data_020bd6ec, M2C_FIELD(&data_020bd6e8, s32 *, 0x20), 0);
    func_020295fc(&data_020bd6ec, M2C_FIELD(&data_020bd6e8, s32 *, 0x38));
    func_02029624(&data_020bd6ec, 0x60, arg1);
    func_02005890(&data_020bd72c);
}
