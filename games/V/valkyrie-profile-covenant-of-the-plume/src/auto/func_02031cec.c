#include "m2c.h"

M2C_UNK func_02031d34(); /* extern */
s32 func_02032030();                         /* extern */
M2C_UNK func_02032054();                            /* extern */
M2C_UNK func_020320a8();                     /* extern */

void func_02031cec(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4) {
    func_02032054();
    func_02031d34(arg0, arg1, arg2, arg3);
    *arg4 = func_02032030(arg0);
    func_020320a8(arg0);
}
