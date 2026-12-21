#include "m2c.h"

M2C_UNK func_020199f4();                            /* extern */
M2C_UNK func_0201a044();                            /* extern */

void func_0203c944(void *arg0) {
    func_020199f4();
    func_0201a044();
    M2C_FIELD(arg0, u8 *, 0x17) = (u8) M2C_FIELD(arg0, u8 *, 0x18);
}
