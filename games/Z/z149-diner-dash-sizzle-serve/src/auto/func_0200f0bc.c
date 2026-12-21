#include "m2c.h"

M2C_UNK func_0200efd4();                            /* extern */
M2C_UNK func_0200f008();                            /* extern */
extern M2C_UNK data_020b2d08;

void func_0200f0bc(s32 arg0) {
    if (M2C_FIELD(&data_020b2d08, u8 *, 0x18) != 0) {
        func_0200f008(arg0);
        return;
    }
    func_0200efd4(arg0);
}
