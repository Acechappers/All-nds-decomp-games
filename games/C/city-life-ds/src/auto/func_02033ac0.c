#include "m2c.h"

M2C_UNK func_0202c5fc(s32);                         /* extern */
M2C_UNK func_0202c61c(s32);                         /* extern */
M2C_UNK func_0202c63c(M2C_UNK);                     /* extern */

void func_02033ac0(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_0202c5fc(M2C_FIELD(arg0, s32 *, 4));
            return;
        case 1:
            func_0202c61c(M2C_FIELD(arg0, s32 *, 4));
            return;
        case 2:
            func_0202c63c(arg1);
            return;
    }
}
