#include "m2c.h"

M2C_UNK func_020ee1e4(s32);                         /* extern */
M2C_UNK func_020ef288(s32);                         /* extern */

void func_020f0474(void *arg0) {
    func_020ee1e4(M2C_FIELD(arg0, s32 *, 0xC));
    func_020ef288(M2C_FIELD(arg0, s32 *, 0x14));
}
