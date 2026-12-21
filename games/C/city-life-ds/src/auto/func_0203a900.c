#include "m2c.h"

M2C_UNK func_0203a93c();                            /* extern */
M2C_UNK func_0203a964();                            /* extern */
M2C_UNK func_0203a98c();                            /* extern */

void func_0203a900(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 8);
    switch (temp_r2) {                              /* irregular */
        case 2:
            func_0203a93c(arg0, arg1);
            return;
        case 3:
            func_0203a964(arg0, arg1);
            return;
        case 0:
            func_0203a98c(arg0, arg1);
            return;
    }
}
