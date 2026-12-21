#include "m2c.h"

M2C_UNK func_020c7c04();                            /* extern */
M2C_UNK func_020c8fc8(void *);                      /* extern */

void func_020c8f68(void *arg0) {
    func_020c7c04();
    func_020c8fc8(arg0);
    M2C_FIELD(arg0, s32 *, 0x508) = 3;
    M2C_FIELD(arg0, s32 *, 0x50C) = 2;
    M2C_FIELD(arg0, s32 *, 0x534) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = 0xF;
}
