/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007e90(M2C_UNK);                     /* extern */
s32 func_02008ef8();                                /* extern */
s32 func_02009f88(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_02009038;

void func_02008fcc(void) {
    func_02009fb0(7, &func_02009038);
    if (func_02008ef8() == 0) {
        return;
    }
    if (func_02009f88(7, 1) != 0) {
        return;
    }
    do {
        func_02007e90(0x64);
    } while (func_02009f88(7, 1) == 0);
}
