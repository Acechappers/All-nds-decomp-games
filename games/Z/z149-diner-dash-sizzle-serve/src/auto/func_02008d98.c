#include "m2c.h"

M2C_UNK func_02002658(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200e020(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_020a3060;
extern M2C_UNK data_020b1a98;
extern M2C_UNK data_020b1ac0;

void func_02008d98(void) {
    func_0200e020(0x116, &data_020a3060);
    if ((s32) M2C_FIELD(&data_020b1a98, s32 *, 0x7C) < 0) {
        return;
    }
    func_02002658((M2C_FIELD(&data_020b1a98, s32 *, 0x7C) * 0xC) + (s32) &data_020b1ac0, 3);
    M2C_FIELD(&data_020b1a98, s32 *, 0x7C) = -1;
}
