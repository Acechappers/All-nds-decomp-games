#include "m2c.h"

M2C_UNK func_020160c8(s32, s32);                    /* extern */
extern M2C_UNK data_020b332c;

void func_0200f6c4(void) {
    func_020160c8(M2C_FIELD(&data_020b332c, s32 *, 0x2C), M2C_FIELD(&data_020b332c, s32 *, 0x1C));
    M2C_FIELD(&data_020b332c, s32 *, 0x20) = -1;
}
