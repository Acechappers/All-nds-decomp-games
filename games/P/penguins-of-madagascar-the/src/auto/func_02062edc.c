#include "m2c.h"

M2C_UNK func_02062dd0(void *, u32);                 /* extern */
M2C_UNK func_02062ea0(void *, M2C_UNK);             /* extern */

void func_02062edc(void *arg0, M2C_UNK arg1, u32 arg2) {
    func_02062dd0(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) >= arg2) {
        return;
    }
    do {
        func_02062ea0(arg0, arg1);
    } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
}
