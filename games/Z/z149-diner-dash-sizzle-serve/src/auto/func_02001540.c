#include "m2c.h"

M2C_UNK func_0201d538(u8, u8);                      /* extern */
extern M2C_UNK data_020b0720;

void func_02001540(s32 arg0) {
    s32 temp_r1;

    temp_r1 = (arg0 * 0xC) + M2C_FIELD(&data_020b0720, s32 *, 0x4C);
    func_0201d538(M2C_FIELD(temp_r1, u8 *, 9), M2C_FIELD(temp_r1, u8 *, 0xA));
}
