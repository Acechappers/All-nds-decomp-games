#include "m2c.h"

M2C_UNK func_020c0b20();                            /* extern */
M2C_UNK func_020c0c90(void *);                      /* extern */

void func_020c1018(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_020c0b20(arg0);
    }
    func_020c0c90(arg0);
}
