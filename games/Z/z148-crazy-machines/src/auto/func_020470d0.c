#include "m2c.h"

M2C_UNK func_0202aee0();                            /* extern */
M2C_UNK func_020470f0(void *);                      /* extern */

void func_020470d0(void *arg0) {
    func_0202aee0();
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_020470f0(arg0);
}
