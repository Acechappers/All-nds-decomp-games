#include "m2c.h"

M2C_UNK func_0207fdc4();                            /* extern */
M2C_UNK func_02080444();                            /* extern */

void func_02085f84(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= 4) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0207fdc4();
        func_02080444();
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0207fdc4();
    func_02080444();
}
