/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200c7a8(u8, M2C_UNK, s16);            /* extern */
extern M2C_UNK data_020b54cc;

void func_020373c4(void **arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return;
    }
    func_0200c7a8(M2C_FIELD(temp_r0, u8 *, 0x3C), arg1, *((u16 *) ((s8 *) &data_020b54cc + (arg2 * 2))));
}
