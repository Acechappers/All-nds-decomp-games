#include "m2c.h"

M2C_UNK func_02021f68(void *, M2C_UNK, u8);         /* extern */

void func_02021f4c(void *arg0, M2C_UNK arg1) {
    func_02021f68(arg0, arg1, (u8) (((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 4) & 0xFF0));
}
