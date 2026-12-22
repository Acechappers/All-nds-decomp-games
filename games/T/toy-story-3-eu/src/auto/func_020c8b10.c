/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b1e80;

u16 func_020c8b10(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) M2C_FIELD(&data_021b1e80, u16 *, 0x48);
    }
    if (arg1 != NULL) {
        *arg1 = (s32) M2C_FIELD(&data_021b1e80, u16 *, 0x4A);
    }
    return M2C_FIELD(&data_021b1e80, u16 *, 0x4C);
}
