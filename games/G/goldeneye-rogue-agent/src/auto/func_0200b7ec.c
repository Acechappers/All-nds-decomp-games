/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200d2b8();                            /* extern */
s32 func_0200d49c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_020bf3f4;
extern M2C_UNK func_0200b794;

void func_0200b7ec(void) {
    if (data_020bf3f4 != 0) {
        return;
    }
    data_020bf3f4 = 1;
    func_0200d2b8();
    do {

    } while (func_0200d49c(0xC, 1) == 0);
    func_0200d4c4(0xC, &func_0200b794);
}
