#include "m2c.h"

M2C_UNK func_02045348();                            /* extern */

void func_02045404(void *arg0, s32 arg1) {
    func_02045348();
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg1;
}
