#include "m2c.h"

M2C_UNK func_02138050();                            /* extern */

void func_02137780(void **arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0x466FEF2B) {
        M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x50)(arg0, arg2, 0);
        return;
    }
    func_02138050();
}
