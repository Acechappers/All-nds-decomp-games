#include "m2c.h"

M2C_UNK func_02005a44();             /* extern */
extern void *data_020abc80;

s32 func_020080ac(void) {
    func_02005a44(data_020abc80 + 4, 4);
    return M2C_FIELD(data_020abc80, s32 *, 4);
}
