#include "m2c.h"

M2C_UNK func_02036784(void *);                      /* extern */
void *func_02068180();                              /* extern */

void func_02036384(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(func_02068180(), s32 *, 0x34);
    func_02036784(arg0);
}
