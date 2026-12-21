/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008e00(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK (*data_020b97d0)(M2C_UNK *);
extern M2C_UNK data_020befe0;

void func_020099a0(M2C_UNK arg0, M2C_UNK arg1) {
    func_02008e00(&data_020befe0, 0x100, arg0, arg1);
    data_020b97d0(&data_020befe0);
}
