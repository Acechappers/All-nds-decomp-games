#include "m2c.h"

s32 func_02042848();                                /* extern */
M2C_UNK func_02043078(void *);                      /* extern */
void *func_02068180();                              /* extern */
M2C_UNK func_0206a77c(s32);                         /* extern */

void func_02041a7c(void *arg0) {
    if ((func_02042848() == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 *, 0x43B) == 0)) {
        func_0206a77c(M2C_FIELD(func_02068180(), s32 *, 0x14));
        M2C_FIELD(func_02068180(), s32 *, 4) = 5;
        func_02043078(arg0);
    }
}
