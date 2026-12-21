#include "m2c.h"

void *func_0203528c();                              /* extern */

void func_02035a30(M2C_UNK arg0) {
    if (M2C_FIELD(func_0203528c(), s32 *, 0x20) == 0) {
        return;
    }
    M2C_FIELD(func_0203528c(), M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x20)(arg0, 0xFF, 0);
}
