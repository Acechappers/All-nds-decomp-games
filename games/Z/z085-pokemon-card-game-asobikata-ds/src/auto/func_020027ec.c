#include "m2c.h"

M2C_UNK func_02040170(s32);                         /* extern */
void *func_02068180();                              /* extern */

void func_020027ec(void) {
    func_02040170(M2C_FIELD(func_02068180(), s32 *, 0x34));
}
