#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */

void *func_0204eafc(void *arg0) {
    func_0200a858(M2C_FIELD(arg0, s32 *, 8));
    func_0200a84c(arg0);
    return arg0;
}
