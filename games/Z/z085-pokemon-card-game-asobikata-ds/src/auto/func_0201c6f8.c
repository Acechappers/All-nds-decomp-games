#include "m2c.h"

void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */

u8 func_0201c6f8(void *arg0, M2C_UNK arg1) {
    return M2C_FIELD(M2C_FIELD(func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0), void **, 0x24), u8 *, 0x27);
}
