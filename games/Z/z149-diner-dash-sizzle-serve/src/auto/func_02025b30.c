#include "m2c.h"

s32 func_02025b14(M2C_UNK);                         /* extern */
s32 func_02032580();                                /* extern */
void *func_0203528c();                              /* extern */

void func_02025b30(M2C_UNK arg0) {
    if (func_02032580() == 0) {
        return;
    }
    if (func_02025b14(arg0) == 0) {
        return;
    }
    M2C_FIELD(func_0203528c(), M2C_UNK(**)(M2C_UNK), 0x18)(0);
}
