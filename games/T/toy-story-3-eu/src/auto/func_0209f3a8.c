#include "m2c.h"

M2C_UNK func_0209f52c(void *);                      /* extern */
M2C_UNK func_02102dbc(void *, s32);                 /* extern */

void func_0209f3a8(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0x118);
    if ((temp_r1 != NULL) && (M2C_FIELD(arg0, s8 *, 0x10A) != 0)) {
        func_02102dbc(arg0 + 0x70, *temp_r1);
    }
    func_0209f52c(arg0);
}
