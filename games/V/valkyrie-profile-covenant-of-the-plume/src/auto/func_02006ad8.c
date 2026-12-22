#include "m2c.h"

M2C_UNK func_020085e0();                            /* extern */
M2C_UNK func_020086ec();          /* extern */
s32 func_02008738();                /* extern */
extern M2C_UNK data_020aa108;
extern M2C_UNK func_02006b2c;

void func_02006ad8(void) {
    if (M2C_FIELD(&data_020aa108, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020aa108, u16 *, 2) = 1U;
    func_020085e0();
    do {

    } while (func_02008738(0xC, 1) == 0);
    func_020086ec(0xC, &func_02006b2c);
}
