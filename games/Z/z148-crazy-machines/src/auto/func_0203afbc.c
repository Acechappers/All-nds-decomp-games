#include "m2c.h"

M2C_UNK func_0202aee0();                            /* extern */
M2C_UNK func_0203afe4(void *);                      /* extern */

void func_0203afbc(void *arg0) {
    func_0202aee0();
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_0203afe4(arg0);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
