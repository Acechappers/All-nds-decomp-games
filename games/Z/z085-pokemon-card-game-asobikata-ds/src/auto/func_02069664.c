#include "m2c.h"

void *func_02065110();                              /* extern */
M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02070740(s32);                         /* extern */

void func_02069664(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_02070740(M2C_FIELD(arg0, s32 *, 0x68));
    func_02068ae4(arg0);
}
