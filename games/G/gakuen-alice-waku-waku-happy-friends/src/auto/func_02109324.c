#include "m2c.h"

M2C_UNK func_021084d8(s32);                         /* extern */
M2C_UNK func_02108cec(s32);                         /* extern */
M2C_UNK func_02109394();                            /* extern */

void func_02109324(void *arg0) {
    func_02109394();
    func_02108cec(M2C_FIELD(arg0, s32 *, 0x14));
    func_021084d8(M2C_FIELD(arg0, s32 *, 0xC));
}
