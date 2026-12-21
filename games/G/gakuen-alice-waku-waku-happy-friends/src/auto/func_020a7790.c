#include "m2c.h"

M2C_UNK func_0202f4dc(s32);                         /* extern */
M2C_UNK func_020ac508(void *);                      /* extern */

void func_020a7790(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 1;
    }
    func_020ac508(arg0 + 0x64);
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 0x1C));
}
