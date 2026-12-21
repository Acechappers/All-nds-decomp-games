/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009d08();                            /* extern */
void *func_0200a644(void *);                        /* extern */

void func_0200a728(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_0200a644(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_02009d08();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
