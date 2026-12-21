#include "m2c.h"

M2C_UNK func_020ee084(s32);                         /* extern */
M2C_UNK func_020ef260(s32);                         /* extern */
M2C_UNK func_020f04a0();                            /* extern */

void func_020f0430(void *arg0) {
    func_020f04a0();
    func_020ef260(M2C_FIELD(arg0, s32 *, 0x14));
    func_020ee084(M2C_FIELD(arg0, s32 *, 0xC));
}
