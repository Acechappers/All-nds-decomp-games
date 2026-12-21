#include "m2c.h"

M2C_UNK func_020059c4();                            /* extern */
M2C_UNK func_0205a064(s32);                         /* extern */
M2C_UNK func_0206c4a4(void *);                      /* extern */

void func_0206c454(void *arg0) {
    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_0206c4a4(arg0);
    func_020059c4();
}
