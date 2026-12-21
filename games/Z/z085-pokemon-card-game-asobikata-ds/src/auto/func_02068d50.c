#include "m2c.h"

M2C_UNK func_02068d74(void *);                      /* extern */
s32 func_0206ce74(s32);                             /* extern */

void func_02068d50(void *arg0) {
    if (func_0206ce74(M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        return;
    }
    func_02068d74(arg0);
}
