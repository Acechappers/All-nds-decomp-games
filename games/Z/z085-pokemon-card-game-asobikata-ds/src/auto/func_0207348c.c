#include "m2c.h"

M2C_UNK func_0207fdc4();                            /* extern */
M2C_UNK func_02080444();                            /* extern */

void func_0207348c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 8) != 6) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        func_0207fdc4();
        func_02080444();
    }
}
