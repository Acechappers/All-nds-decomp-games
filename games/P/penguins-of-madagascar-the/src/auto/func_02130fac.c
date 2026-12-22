#include "m2c.h"

s32 func_02130c50();                         /* extern */
s32 func_02131044();                         /* extern */
M2C_UNK func_021311b0();                            /* extern */

void func_02130fac(M2C_UNK arg0) {
    if (func_02131044() != 0) {
        return;
    }
    do {

    } while (func_02130c50(0) != 0);
    if (func_02131044(arg0) != 0) {
        return;
    }
    func_021311b0();
    if (func_02131044(arg0) != 0) {
        return;
    }
    do {
        func_02130c50(1);
    } while (func_02131044(arg0) == 0);
}
