#include "m2c.h"

M2C_UNK func_020409bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209aea8();                            /* extern */

void func_0209ffcc(void *arg0) {
    func_0209aea8();
    func_020409bc(M2C_FIELD(arg0, s32 *, 0x240), 0);
}
