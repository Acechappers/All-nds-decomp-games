/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202e1cc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0202e2fc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202e418(M2C_UNK, M2C_UNK);            /* extern */

s32 func_02030448(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0202e1cc(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202e418(0x21, arg0);
    var_r0 = func_0202e2fc(0x21, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
