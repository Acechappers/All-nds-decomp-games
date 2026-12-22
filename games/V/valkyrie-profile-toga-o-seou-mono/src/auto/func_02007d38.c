#include "m2c.h"

s32 func_020079ac();                         /* extern */
s32 func_02007dd0();                         /* extern */
M2C_UNK func_02007f38();                            /* extern */

void func_02007d38(M2C_UNK arg0) {
    if (func_02007dd0() != 0) {
        return;
    }
    do {

    } while (func_020079ac(0) != 0);
    if (func_02007dd0(arg0) != 0) {
        return;
    }
    func_02007f38();
    if (func_02007dd0(arg0) != 0) {
        return;
    }
    do {
        func_020079ac(1);
    } while (func_02007dd0(arg0) == 0);
}
