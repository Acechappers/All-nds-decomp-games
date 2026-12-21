#include "m2c.h"

M2C_UNK func_02016694();                            /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201a494(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
extern M2C_UNK data_020a2cb8;

void func_02004750(void) {
    func_02016694();
    func_020184e0();
    func_0201a494(-1, -1);
    func_0201c0e4();
    M2C_FIELD(&data_020a2cb8, s32 *, 0x1C) = -1;
}
