#include "m2c.h"

M2C_UNK func_0201d498(M2C_UNK);                     /* extern */
s32 func_0201eed8();                                /* extern */
s32 func_0201ef1c(M2C_UNK);                         /* extern */
s32 func_0201ef60(M2C_UNK);                         /* extern */
s32 func_0201efa4(M2C_UNK);                         /* extern */
s32 func_0201efe8(M2C_UNK);                         /* extern */
s32 func_0201f02c(M2C_UNK);                         /* extern */

void func_0201f070(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0201eed8();
    if (var_r0 == 0) {
        var_r0 = func_0201ef1c(arg0);
    }
    if (var_r0 == 0) {
        var_r0 = func_0201ef60(arg0);
    }
    if (var_r0 == 0) {
        var_r0 = func_0201efa4(arg0);
    }
    if (var_r0 == 0) {
        var_r0 = func_0201efe8(arg0);
    }
    if (var_r0 == 0) {
        var_r0 = func_0201f02c(arg0);
    }
    if (var_r0 != 0) {
        return;
    }
    func_0201d498(arg0);
}
