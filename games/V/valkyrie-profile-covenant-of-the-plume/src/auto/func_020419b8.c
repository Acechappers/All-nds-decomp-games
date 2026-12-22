#include "m2c.h"

M2C_UNK func_020052d8();                     /* extern */
M2C_UNK func_02005390();                         /* extern */
M2C_UNK func_02040c98();                            /* extern */
extern M2C_UNK data_020b6b20;

void func_020419b8(void) {
    if (M2C_FIELD(&data_020b6b20, s32 *, 0x10) == 1) {
        do {
            func_02005390(M2C_FIELD(&data_020b6b20, s32 *, 0x264));
            func_02040c98();
            M2C_FIELD(&data_020b6b20, s32 *, 0x26C) = (s32) (M2C_FIELD(&data_020b6b20, s32 *, 0x26C) + 1);
            func_020052d8(0);
        } while (M2C_FIELD(&data_020b6b20, s32 *, 0x10) == 1);
    }
    M2C_FIELD(&data_020b6b20, s32 *, 0x14) = 1;
}
