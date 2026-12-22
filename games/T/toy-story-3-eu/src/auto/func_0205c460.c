#include "m2c.h"

M2C_UNK func_0210c038(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0205c460(void *arg0, M2C_UNK arg1) {
    void *temp_ip;

    temp_ip                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_ip, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_ip, s32 *, 0x2B0) | 0x40);
    func_0210c038(arg0, arg1, 0);
}
