#include "m2c.h"

M2C_UNK func_02041e90();          /* extern */
extern M2C_UNK data_0209b150;

s32 func_020424bc(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s32 *, 0x64);
    }
    func_02041e90(0, &data_0209b150);
    return 0;
}
