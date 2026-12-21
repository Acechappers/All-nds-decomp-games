/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200a418();                                /* extern */
M2C_UNK func_0200b774(M2C_UNK);                     /* extern */
s32 func_0200d49c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_0200c964;

void func_0200c8f8(void) {
    func_0200d4c4(7, &func_0200c964);
    if (func_0200a418() != 0) {
        return;
    }
    if (func_0200d49c(7, 1) != 0) {
        return;
    }
    do {
        func_0200b774(0x64);
    } while (func_0200d49c(7, 1) == 0);
}
