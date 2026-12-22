#include "m2c.h"

M2C_UNK func_0204a9a0();                            /* extern */

void func_0204b464(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0204a9a0();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
