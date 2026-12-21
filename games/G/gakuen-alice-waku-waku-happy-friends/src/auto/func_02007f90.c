/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009da4();                            /* extern */
s32 func_02009f88(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_021510bc;
extern M2C_UNK func_02007f4c;

void func_02007f90(void) {
    if (data_021510bc != 0) {
        return;
    }
    data_021510bc = 1;
    func_02009da4();
    do {

    } while (func_02009f88(0xC, 1) == 0);
    func_02009fb0(0xC, &func_02007f4c);
}
