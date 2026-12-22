/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02038918(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020dbc84(void *, s32);                 /* extern */

void func_020dd604(void *arg0) {
    func_020dbc84(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
    if (M2C_FIELD(arg0, s32 *, 0xC4) != 3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = func_02038918(0x118, 0x348);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
}
