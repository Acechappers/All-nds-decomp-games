#include "m2c.h"

extern M2C_UNK data_021b1dac;

s32 func_020c57a4(u32 arg0) {
    if ((M2C_FIELD(&data_021b1dac, void **, 0x24) != NULL) &&
        (arg0 < (u32) M2C_FIELD(M2C_FIELD(&data_021b1dac, void **, 0x24), u16 *, 2))) {
        return M2C_FIELD(&data_021b1dac, s32 *, 0x10) +
               M2C_FIELD((M2C_FIELD(&data_021b1dac, s32 *, 8) + (arg0 << 5)), u16 *, 0x18);
    }
    return 0;
}
