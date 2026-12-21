#include "m2c.h"

M2C_UNK func_020765a8(void *, u16);                 /* extern */

void func_0207a0e8(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    func_020765a8(temp_r0, M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0x24));
}
