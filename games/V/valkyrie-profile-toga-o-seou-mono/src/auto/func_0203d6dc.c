#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
s32 func_0203bdf0();                             /* extern */
extern M2C_UNK data_02099f30;

s32 func_0203d6dc(void *arg0) {
    if (arg0 == NULL) {
        func_0203a84c(&data_02099f30);
        return -1;
    }
    if ((s32) M2C_FIELD(arg0, s8 *, 1) < 2) {
        return 0;
    }
    return func_0203bdf0(M2C_FIELD(arg0, s32 *, 4));
}
