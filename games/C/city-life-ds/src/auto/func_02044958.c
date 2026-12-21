#include "m2c.h"

M2C_UNK func_02044a68(void *);                      /* extern */
M2C_UNK func_02068b0c(s32);                         /* extern */

void func_02044958(void *arg0) {
    func_02068b0c(M2C_FIELD(arg0, s32 *, 0x3F8));
    func_02044a68(arg0);
}
