#include "m2c.h"

M2C_UNK func_02017f1c();                            /* extern */

void func_02001a10(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    func_02017f1c();
}
