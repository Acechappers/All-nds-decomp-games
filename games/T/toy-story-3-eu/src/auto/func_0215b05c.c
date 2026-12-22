/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201db84(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0215b05c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0201db84(1 << M2C_FIELD(arg0, s32 *, 0), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
