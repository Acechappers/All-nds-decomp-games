#include "m2c.h"

void *func_02014b70();                              /* extern */
M2C_UNK func_02014d18();                            /* extern */
M2C_UNK func_02018758();                            /* extern */

void func_02005df4(s32 *arg0) {
    void *temp_r4;

    temp_r4 = func_02014b70();
    func_02014d18();
    if (M2C_FIELD(temp_r4, u16 *, 4) & 1) {
        *arg0 = 9;
    }
    func_02018758();
}
