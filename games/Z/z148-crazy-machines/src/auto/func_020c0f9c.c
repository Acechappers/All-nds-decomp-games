#include "m2c.h"

M2C_UNK func_020c0b04();                            /* extern */
M2C_UNK func_020c0c90(void *);                      /* extern */

void func_020c0f9c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 4;
        func_020c0b04(arg0);
    }
    func_020c0c90(arg0);
}
