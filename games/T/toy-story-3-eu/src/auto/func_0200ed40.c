#include "m2c.h"

M2C_UNK func_0200ec74(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0200ecf4();                                /* extern */

void func_0200ed40(M2C_UNK arg0) {
    M2C_UNK var_r4;

    var_r4 = 0xB7;
    if (func_0200ecf4() != 0) {
        var_r4 = 0;
    }
    func_0200ec74(var_r4, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & ~0x07000000) | 0xA1000000;
}
