#include "m2c.h"

M2C_UNK func_0202c08c(void *);                      /* extern */

void func_0206b260(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    func_0202c08c(arg0 + 8);
    func_0202c08c(arg0 + 0x20);
}
