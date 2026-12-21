#include "m2c.h"

s32 func_02042848();                                /* extern */
M2C_UNK func_02043078(void *);                      /* extern */
void *func_02068180();                              /* extern */
M2C_UNK func_0206a8dc(s32, void *, s32);            /* extern */

void func_02041ac0(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    if (func_02042848() == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_r5, volatile u8 *, 0x43B) == 0) {
            temp_r4 = M2C_FIELD(temp_r5, volatile s32 *, 0x4E4);
            func_0206a8dc(M2C_FIELD(func_02068180(), volatile s32 *, 0x14), temp_r5 + 0x46C, temp_r4);
            M2C_FIELD(func_02068180(), volatile s32 *, 4) = 5;
            func_02043078(arg0);
        }
    }
}
