#include "m2c.h"

M2C_UNK func_02088af4();                            /* extern */
M2C_UNK func_02088b00();                            /* extern */

void func_020819cc(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_02088af4();
        return;
    }
    func_02088b00();
}
