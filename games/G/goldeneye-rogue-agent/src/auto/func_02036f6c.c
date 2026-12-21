/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200c49c();                            /* extern */
M2C_UNK func_02036bf4();                            /* extern */
M2C_UNK func_02037980();                            /* extern */
M2C_UNK func_02037aa4();                            /* extern */
extern s32 data_020c4c20;

void func_02036f6c(void) {
    if (data_020c4c20 != 0) {
        return;
    }
    data_020c4c20 = 1;
    func_0200c49c();
    func_02037aa4();
    func_02036bf4();
    func_02037980();
}
