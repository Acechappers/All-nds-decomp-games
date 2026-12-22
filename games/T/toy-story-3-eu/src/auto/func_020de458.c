#include "m2c.h"

M2C_UNK func_02023864(s32);                         /* extern */
M2C_UNK func_020ce34c(s32);                         /* extern */
M2C_UNK func_020df720(s32);                         /* extern */
M2C_UNK func_02131e74(s32);                         /* extern */
extern void *data_021b2454;

s32 func_020de458(s32 arg0) {
    if (data_021b2454 != NULL) {
        M2C_FIELD(data_021b2454, s32 *, 0x98) = 0;
    }
    func_020ce34c(arg0 + 0xE8);
    func_02131e74(arg0 + 0xE0);
    func_020df720(arg0);
    func_02023864(arg0);
    return arg0;
}
