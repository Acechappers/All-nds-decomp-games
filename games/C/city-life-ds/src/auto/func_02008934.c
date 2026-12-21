#include "m2c.h"

s32 func_020085a8();                         /* extern */
s32 func_020089cc();                         /* extern */
M2C_UNK func_02008b34();                            /* extern */

void func_02008934(M2C_UNK arg0) {
    if (func_020089cc() != 0) {
        return;
    }
    do {

    } while (func_020085a8(0) != 0);
    if (func_020089cc(arg0) != 0) {
        return;
    }
    func_02008b34();
    if (func_020089cc(arg0) != 0) {
        return;
    }
    do {
        func_020085a8(1);
    } while (func_020089cc(arg0) == 0);
}
