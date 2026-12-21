/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02023ffc(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02025688();                            /* extern */
s32 func_02025728();                                /* extern */
M2C_UNK func_02025844();                            /* extern */

void func_02025478(M2C_UNK arg0, M2C_UNK arg1) {
    func_02025688();
    if (func_02025728() != 0) {
        return;
    }
    do {
        func_0201fb24();
        func_020237a0();
        func_02023ffc(arg0, arg1);
        func_0201fbb0();
        func_02025844();
    } while (func_02025728() == 0);
}
