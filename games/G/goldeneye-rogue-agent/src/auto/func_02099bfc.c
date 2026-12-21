/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02099b1c(M2C_UNK);                     /* extern */
s32 func_0209cfc8(M2C_UNK);                         /* extern */
extern s16 data_020e1154;

void func_02099bfc(M2C_UNK arg0, M2C_UNK arg1) {
    data_020e1154 = 2;
    if (func_0209cfc8(arg1) != 0) {
        data_020e1154 = 7;
        return;
    }
    func_02099b1c(arg0);
}
