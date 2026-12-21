/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(s32, M2C_UNK);                /* extern */
extern s32 data_020d0a98;

void func_0205da90(void) {
    if (data_020d0a98 == 0) {
        return;
    }
    func_0202f090(data_020d0a98, 0);
    data_020d0a98 = 0;
}
