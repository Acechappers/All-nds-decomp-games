#include "m2c.h"

M2C_UNK func_02031760(s32);                         /* extern */
M2C_UNK func_0206a680(s32);                         /* extern */

void func_02068f78(void *arg0) {
    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    func_02031760(M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, 4) = 0xA;
}
