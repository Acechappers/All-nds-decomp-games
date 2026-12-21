#include "m2c.h"

M2C_UNK func_02044ac8(void *, s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02044e74();                            /* extern */
extern M2C_UNK data_020daa10;
extern M2C_UNK data_020daa18;

void func_020437bc(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02044ac8(arg0, M2C_FIELD(arg0, s32 *, 0x2B8), &data_020daa10, 1);
            return;
        case 1:
            func_02044ac8(arg0, M2C_FIELD(arg0, s32 *, 0x2B8), &data_020daa18, 1);
            return;
        default:
            func_02044e74();
            return;
    }
}
