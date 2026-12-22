#include "m2c.h"

M2C_UNK func_02006ab0();                     /* extern */
s32 func_02007fa8();                                /* extern */
M2C_UNK func_020086ec();          /* extern */
s32 func_02008738();                /* extern */
extern M2C_UNK func_02007eb4;

void func_02007ed8(void) {
    func_020086ec(7, &func_02007eb4);
    if (func_02007fa8() == 0) {
        return;
    }
    if (func_02008738(7, 1) != 0) {
        return;
    }
    do {
        func_02006ab0(0x64);
    } while (func_02008738(7, 1) == 0);
}
