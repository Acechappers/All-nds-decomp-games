#include "m2c.h"

M2C_UNK func_02074278();                            /* extern */
M2C_UNK func_02074a98(void *);                      /* extern */

void func_02073174(void *arg0) {
    func_02074278();
    func_02074a98(arg0);
    M2C_FIELD(arg0, s32 *, 4) = 3;
}
