#include "m2c.h"

M2C_UNK func_01ffa83c(s32);                         /* extern */

void func_0208815c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    func_01ffa83c(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
