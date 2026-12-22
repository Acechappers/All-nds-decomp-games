#include "m2c.h"

M2C_UNK func_02112968();                            /* extern */

void func_02118310(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x210) == 0) {
        return;
    }
    func_02112968();
}
