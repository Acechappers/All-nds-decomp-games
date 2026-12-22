#include "m2c.h"

s32 func_02031ccc();                         /* extern */
s32 func_02032030();                         /* extern */
M2C_UNK func_02032054();                            /* extern */
M2C_UNK func_020320a8();                     /* extern */

s32 func_02031c94(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_02032054();
    temp_r4 = func_02031ccc(arg0);
    *arg1   = func_02032030(arg0);
    func_020320a8(arg0);
    return temp_r4;
}
