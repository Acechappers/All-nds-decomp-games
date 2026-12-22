#include "m2c.h"

M2C_UNK func_0201b208(void *);                      /* extern */
M2C_UNK func_0201b258(void *);                      /* extern */
M2C_UNK func_0214db58(s32, M2C_UNK);                /* extern */

void func_0202349c(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r4, s32 *, 0x24) != 0) {
        func_0201b208(temp_r4 + 0xC);
    }
    func_0214db58(M2C_FIELD(temp_r4, s32 *, 8), arg1);
    if (M2C_FIELD(temp_r4, s32 *, 0x24) == 0) {
        return;
    }
    func_0201b258(temp_r4 + 0xC);
}
