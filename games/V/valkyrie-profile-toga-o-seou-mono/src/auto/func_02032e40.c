#include "m2c.h"

M2C_UNK func_02032e70();              /* extern */

void func_02032e40(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;

    *arg1 = 0;
    func_02032e70(arg0, &sp0);
    if (sp0 != 0) {
        *arg1 = sp0;
    }
}
