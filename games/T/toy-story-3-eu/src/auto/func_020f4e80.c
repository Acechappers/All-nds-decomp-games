#include "m2c.h"

s32 func_020f4e80(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0x27) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32), 8)(arg0, 7, 0, arg1, 0);
    }
    return 1;
}
