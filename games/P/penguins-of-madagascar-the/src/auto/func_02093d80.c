#include "m2c.h"

M2C_UNK func_02042dc8(u16, M2C_UNK, M2C_UNK);       /* extern */

s32 func_02093d80(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 4) {
        return 0;
    }
    func_02042dc8((u16) M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return 1;
}
