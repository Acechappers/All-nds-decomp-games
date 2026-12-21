#include "m2c.h"

void *func_0202fc6c(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020304cc(M2C_UNK);                     /* extern */

s32 func_020300cc(M2C_UNK arg0, s8 arg1) {
    M2C_FIELD(func_0202fc6c(arg0, 0), s8 *, 0x28) = arg1;
    func_020304cc(arg0);
    return 1;
}
