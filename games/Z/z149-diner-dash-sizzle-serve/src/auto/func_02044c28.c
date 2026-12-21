/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02046a48();                            /* extern */
s32 func_02046c2c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02046c54(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_020e48a8;
extern M2C_UNK func_02044be4;

void func_02044c28(void) {
    if (data_020e48a8 != 0) {
        return;
    }
    data_020e48a8 = 1;
    func_02046a48();
    do {

    } while (func_02046c2c(0xC, 1) == 0);
    func_02046c54(0xC, &func_02044be4);
}
