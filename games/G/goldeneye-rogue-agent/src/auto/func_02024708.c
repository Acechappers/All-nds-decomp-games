/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020247e4(void *, s32, void (*)(void *)); /* extern */
M2C_UNK func_02024848();                            /* extern */

void func_02024708(void *arg0) {
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_02024848();
    M2C_FIELD(arg0, void **, 4) = NULL;
    if (temp_r4 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 4);
    if (temp_r1 == 0) {
        return;
    }
    func_020247e4(arg0, temp_r1, func_02024708);
}
