#include "m2c.h"

M2C_UNK func_0202bdfc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0202c08c(void *);                      /* extern */
s32 func_0206b154();                                /* extern */

s32 func_0206b1fc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0202c08c(arg0 + 8);
        func_0202c08c(arg0 + 0x20);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = func_0206b154(arg0);
        func_0202bdfc(arg0 + 8, 8, 0x20);
        func_0202bdfc(arg0 + 0x20, 8, 0x20);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
