#include "m2c.h"

M2C_UNK func_020199f4();                            /* extern */
M2C_UNK func_0201a044();                            /* extern */

void func_020696fc(void *arg0) {
    func_020199f4();
    func_0201a044();
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
