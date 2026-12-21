#include "m2c.h"

M2C_UNK func_02056be0(M2C_UNK);                     /* extern */
M2C_UNK func_020bd080();                            /* extern */

void func_02057030(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_02056be0(9);
    func_020bd080();
}
