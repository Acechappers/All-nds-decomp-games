#include "m2c.h"

M2C_UNK func_020400f4(s32);                         /* extern */
M2C_UNK func_0206a680(s32);                         /* extern */

void func_02069144(void *arg0) {
    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    func_020400f4(M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 4) = 0xD;
}
