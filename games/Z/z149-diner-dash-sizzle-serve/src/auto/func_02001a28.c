#include "m2c.h"

M2C_UNK func_02017f1c();                            /* extern */

void func_02001a28(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 0x1C) = arg1;
    func_02017f1c();
}
