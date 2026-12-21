#include "m2c.h"

M2C_UNK func_02013bf4();                            /* extern */
M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201a494(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0201b3d4(M2C_UNK);                     /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
M2C_UNK func_0201f918(M2C_UNK);                     /* extern */
extern s8 data_020b0e38;

void func_02004d40(void) {
    func_020143b0(0);
    func_0201b8f4(1, 1, 0);
    func_020184e0();
    func_0201f918(0);
    func_0201a494(-1, -1);
    func_0201c0e4();
    func_0201b3d4(3);
    data_020b0e38 = 0;
    func_02013bf4();
}
