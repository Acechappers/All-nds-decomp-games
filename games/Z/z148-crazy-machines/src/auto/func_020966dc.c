#include "m2c.h"

M2C_UNK func_02096b50(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020966dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_02096b50(arg0, 0, 0);
}
