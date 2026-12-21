#include "m2c.h"

M2C_UNK func_0201f650();                            /* extern */
M2C_UNK func_0201f8cc(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020b3b74;
extern M2C_UNK func_02013948;

void func_02013bf4(void) {
    M2C_FIELD(&data_020b3b74, s8 *, 0x1A0) = 0;
    M2C_FIELD(&data_020b3b74, s8 *, 0x3C)  = 0;
    func_0201f650();
    func_0201f8cc(0x8CA2C, &func_02013948, 0, -1);
}
