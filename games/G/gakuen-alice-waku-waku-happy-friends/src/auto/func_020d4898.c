#include "m2c.h"

M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020593d8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_020d4898(void *arg0) {
    func_02059364(M2C_FIELD(arg0, s32 *, 0x24), 0x14, 4, 0xC, 4, 0x294, 0);
    func_020593d8(M2C_FIELD(arg0, s32 *, 0x24), 2, 0xB, 0xD, 8, 0, 0);
    func_020593d8(M2C_FIELD(arg0, s32 *, 0x24), 0x11, 0xB, 0xD, 8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x968) = 5;
    M2C_FIELD(arg0, s32 *, 0x96C) = 7;
    M2C_FIELD(arg0, s32 *, 0x998) = -0xC0;
    M2C_FIELD(arg0, s32 *, 0x9A0) = -0x30;
}
