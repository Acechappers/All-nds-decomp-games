#include "m2c.h"

M2C_UNK func_020072d8(M2C_UNK);                     /* extern */
s32 func_02008ba4();                                /* extern */
M2C_UNK func_020092e8(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02009334(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_02008ab0;

void func_02008ad4(void) {
    func_020092e8(7, &func_02008ab0);
    if (func_02008ba4() == 0) {
        return;
    }
    if (func_02009334(7, 1) != 0) {
        return;
    }
    do {
        func_020072d8(0x64);
    } while (func_02009334(7, 1) == 0);
}
