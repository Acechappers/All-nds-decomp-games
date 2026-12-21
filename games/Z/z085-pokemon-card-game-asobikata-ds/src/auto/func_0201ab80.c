#include "m2c.h"

M2C_UNK func_02023600();                            /* extern */

void func_0201ab80(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02023600();
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_02023600();
}
