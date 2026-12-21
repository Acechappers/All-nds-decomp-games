#include "m2c.h"

s32 func_02067fb0(s32);                             /* extern */
void *func_020725e4();                              /* extern */
M2C_UNK func_02072850(M2C_UNK);                     /* extern */

s32 func_02072654(void) {
    if (func_02067fb0(M2C_FIELD(M2C_FIELD(func_020725e4(), void **, 0x25C), s32 *, 4)) == 0) {
        return 1;
    }
    func_02072850(0);
    return 3;
}
