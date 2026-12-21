/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cdec();                            /* extern */
M2C_UNK func_0200cf84();                            /* extern */
extern s32 data_020bf41c;

void func_0200c49c(void) {
    if (data_020bf41c != 0) {
        return;
    }
    data_020bf41c = 1;
    func_0200cdec();
    func_0200cf84();
}
