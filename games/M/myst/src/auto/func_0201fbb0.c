#include "m2c.h"

M2C_UNK func_0201fca4();                            /* extern */
M2C_UNK func_02025bfc();                            /* extern */
M2C_UNK func_02089f6c();                            /* extern */
extern M2C_UNK data_020ca2a8;

void func_0201fbb0(void) {
    func_0201fca4();
    func_02089f6c();
    func_02025bfc();
    M2C_FIELD(&data_020ca2a8, s32 *, 0xC) = 0;
}
