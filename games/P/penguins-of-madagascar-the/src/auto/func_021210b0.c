#include "m2c.h"

M2C_UNK func_0212d968(s32);                         /* extern */
extern M2C_UNK data_02191660;

void func_021210b0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(&data_02191660, s32 *, 4) = (s32) (M2C_FIELD(&data_02191660, s32 *, 4) & ~0x20);
    func_0212d968(M2C_FIELD(&data_02191660, s32 *, 0x51C));
}
