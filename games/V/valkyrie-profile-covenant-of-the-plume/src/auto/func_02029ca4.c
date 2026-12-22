#include "m2c.h"

M2C_UNK func_02020158();                 /* extern */
M2C_UNK func_0202ac98();                            /* extern */
extern M2C_UNK data_020b1b64;

void func_02029ca4(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202ac98();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02020158((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020b1b64 + 0xC, arg0);
}
