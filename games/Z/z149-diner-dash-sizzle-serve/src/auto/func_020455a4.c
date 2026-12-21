/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020455cc();                            /* extern */
M2C_UNK func_0204aa9c(u16);                         /* extern */
extern M2C_UNK data_020e48c8;

void func_020455a4(void) {
    func_020455cc();
    func_0204aa9c(M2C_FIELD(&data_020e48c8, u16 *, 4));
}
