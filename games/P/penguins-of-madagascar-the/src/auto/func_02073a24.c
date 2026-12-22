#include "m2c.h"

M2C_UNK func_02073a60();                            /* extern */
M2C_UNK func_02073aa4();                            /* extern */
M2C_UNK func_02073bb4();                            /* extern */

void func_02073a24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02073a60();
            return;
        case 1:
            func_02073aa4();
            return;
        case 2:
            func_02073bb4();
            return;
    }
}
