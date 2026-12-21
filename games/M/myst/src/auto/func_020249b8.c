#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
s32 func_0206de2c();                                /* extern */

void func_020249b8(void) {
    if (func_0206de2c() == 0) {
        return;
    }
    do {
        func_0201fb24();
        func_0201fbb0();
    } while (func_0206de2c() != 0);
}
