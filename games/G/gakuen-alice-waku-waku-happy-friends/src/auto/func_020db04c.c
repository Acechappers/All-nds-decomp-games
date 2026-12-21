#include "m2c.h"

M2C_UNK func_020db444();                            /* extern */
M2C_UNK func_020db638(void *);                      /* extern */

void func_020db04c(void *arg0) {
    func_020db444();
    func_020db638(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}
