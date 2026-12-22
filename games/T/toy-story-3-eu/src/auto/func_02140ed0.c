#include "m2c.h"

s32 func_02140ed0(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 2) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0xC)(arg0, 0x77F979AB);
        *arg1 += 1;
    }
    return 1;
}
