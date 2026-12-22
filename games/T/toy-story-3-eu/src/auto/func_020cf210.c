#include "m2c.h"

M2C_UNK func_02158c54(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021b1f0c;
extern M2C_UNK data_021b1f38;

void func_020cf210(void) {
    M2C_FIELD(&data_021b1f0c, s32 *, 0x1C) = 1;
    func_02158c54(&data_021b1f38, 0, 0);
}
