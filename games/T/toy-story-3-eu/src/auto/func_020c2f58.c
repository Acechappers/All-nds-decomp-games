#include "m2c.h"

M2C_UNK func_02019488(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_021b0f94;
extern M2C_UNK data_021b0fac;
extern M2C_UNK data_021b15ac;

void func_020c2f58(void) {
    M2C_FIELD(&data_021b0f94, s8 *, 0) = 0;
    if (M2C_FIELD(&data_021b0f94, u8 *, 4) == 0) {
        func_02019488(0, &data_021b15ac, 0x800);
    }
    M2C_FIELD(&data_021b0f94, s8 *, 2) = 0;
    if (M2C_FIELD(&data_021b0f94, u8 *, 4) != 0) {
        return;
    }
    func_02019488(0, &data_021b0fac, 0x600);
}
