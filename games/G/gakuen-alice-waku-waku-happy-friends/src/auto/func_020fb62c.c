#include "m2c.h"

M2C_UNK func_02058464(s32, s32, s32, s32);          /* extern */
M2C_UNK func_020593d8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_0212cf08;
extern M2C_UNK data_0212cf0c;
extern M2C_UNK data_0212cf10;

void func_020fb62c(void *arg0, s32 arg1) {
    func_020593d8(M2C_FIELD(arg0, s32 *, 0xC), 0, 0, 0x20, 0x18, 1, 0);
    func_02058464(M2C_FIELD(arg0, s32 *, 4), *((M2C_UNK *) ((s8 *) &data_0212cf08 + (arg1 * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_0212cf0c + (arg1 * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_0212cf10 + (arg1 * 0x10))));
    *(s16 *) 0x05000400          = 0;
    M2C_FIELD(arg0, s8 *, 0x1A0) = 0x10;
}
