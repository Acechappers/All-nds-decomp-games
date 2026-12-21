#include "m2c.h"

M2C_UNK func_020a7470(M2C_UNK);                     /* extern */
M2C_UNK func_020ac38c();                            /* extern */
M2C_UNK func_020b0d34();                            /* extern */
M2C_UNK func_020bcdd4();                            /* extern */
M2C_UNK func_020c01d0(M2C_UNK);                     /* extern */

void func_02015554(void) {
    func_020a7470(1);
    func_020ac38c();
    func_020bcdd4();
    func_020b0d34();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020bcdd4();
    func_020c01d0(0);
}
