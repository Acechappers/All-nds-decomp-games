#include "m2c.h"

M2C_UNK func_020e3d18(s32);                         /* extern */
M2C_UNK func_020e4518(s32);                         /* extern */

void func_020e4f68(void *arg0) {
    func_020e3d18(M2C_FIELD(arg0, s32 *, 0xC));
    func_020e4518(M2C_FIELD(arg0, s32 *, 0x14));
}
