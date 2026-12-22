#include "m2c.h"

M2C_UNK func_0202e274();                            /* extern */

void func_02034720(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0202e274();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0202e274();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
