#include "m2c.h"

M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020593d8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_02099938(void *arg0, void *arg1) {
    func_02059364(M2C_FIELD(arg0, s32 *, 0x270), 0x14, 4, 0xC, 4, 0x294, 0);
    func_020593d8(M2C_FIELD(arg0, s32 *, 0x270), 2, 0xB, 0x1C, 8, 0, 0);
    M2C_FIELD(arg1, s32 *, 0x1CC) = 5;
    M2C_FIELD(arg1, s32 *, 0x1E8) = 0xD;
    M2C_FIELD(arg1, s32 *, 0x1EC) = 0x90;
}
