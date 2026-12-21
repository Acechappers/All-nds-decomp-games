#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_020cb940();                            /* extern */
M2C_UNK func_020cccfc();                            /* extern */
M2C_UNK func_020cd450(M2C_UNK);                     /* extern */

void func_02092514(void **arg0, M2C_UNK arg1) {
    if (M2C_FIELD(*arg0, u16 *, 8) != 0x9C) {
        func_0207194c();
    }
    func_020cd450(arg1);
    func_020cb940();
    func_020cccfc();
}
