#include "m2c.h"

M2C_UNK func_02015f68(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */

void func_0201c948(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02015f68(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0), s32 *, 0x24), arg2,
                  1);
}
