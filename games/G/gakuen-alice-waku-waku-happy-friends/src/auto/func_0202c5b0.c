#include "m2c.h"

M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0205944c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_0202c5b0(void *arg0) {
    func_0205944c(M2C_FIELD(arg0, s32 *, 0x14), 0, 0xE, 0xB, 3, (s32) M2C_FIELD(arg0, u8 *, 0x18));
    func_02059364(M2C_FIELD(arg0, s32 *, 0x14), 0, 0xE, 0xB, 3, 0x160, 0);
}
