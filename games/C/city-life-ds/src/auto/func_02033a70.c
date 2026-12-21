#include "m2c.h"

M2C_UNK func_0202c524(s32);                         /* extern */
M2C_UNK func_0202c564(s32, s32);                    /* extern */
M2C_UNK func_0202c5ac(s32, M2C_UNK);                /* extern */

void func_02033a70(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0202c524(M2C_FIELD(arg0, s32 *, 4));
            return;
        case 1:
            func_0202c564(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
            return;
        case 2:
            func_0202c5ac(M2C_FIELD(arg0, s32 *, 4), 0);
            return;
    }
}
