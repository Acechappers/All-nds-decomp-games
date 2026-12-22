#include "m2c.h"

M2C_UNK func_0203c528();                            /* extern */
M2C_UNK func_0203ce00();                            /* extern */
M2C_UNK func_0203ce0c();                            /* extern */

void func_0203c38c(void *arg0) {
    func_0203c528();
    func_0203ce00();
    if (M2C_FIELD(arg0, s8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x49) = 0;
    func_0203ce0c();
}
