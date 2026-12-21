#include "m2c.h"

M2C_UNK func_02080a28();                            /* extern */
M2C_UNK func_02080a98();                            /* extern */
M2C_UNK func_0208aa38(s16);                         /* extern */

void func_0206afb8(void *arg0) {
    func_0208aa38(M2C_FIELD(arg0, s16 *, 0x16));
    M2C_FIELD(arg0, s16 *, 0x16) = -1;
    func_02080a28();
    func_02080a98();
}
