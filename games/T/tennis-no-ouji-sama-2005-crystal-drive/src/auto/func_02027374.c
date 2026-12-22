/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202585c();                                /* extern */
M2C_UNK func_020263c0(M2C_UNK);                     /* extern */
s32 func_02027f4c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02027f74(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_020273e0;

void func_02027374(void) {
    func_02027f74(7, &func_020273e0);
    if (func_0202585c() != 0) {
        return;
    }
    if (func_02027f4c(7, 1) != 0) {
        return;
    }
    do {
        func_020263c0(0x64);
    } while (func_02027f4c(7, 1) == 0);
}
