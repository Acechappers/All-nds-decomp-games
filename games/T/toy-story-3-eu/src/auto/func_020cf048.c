#include "m2c.h"

M2C_UNK func_020cee28(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_021b1f0c;

void func_020cf048(M2C_UNK arg0) {
    if (M2C_FIELD(&data_021b1f0c, s32 *, 8) != 0) {
        return;
    }
    if (M2C_FIELD(&data_021b1f0c, s32 *, 0x10) == 0) {
        return;
    }
    func_020cee28(M2C_FIELD(&data_021b1f0c, s32 *, 0x10), arg0, 1);
}
