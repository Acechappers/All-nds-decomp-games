#include "m2c.h"

void *func_02027c5c();                              /* extern */
s32 func_0203259c(M2C_UNK);                         /* extern */
s32 func_02032a88();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */

void func_02027dc0(void *arg0) {
    void *temp_r4;

    temp_r4 = func_02027c5c();
    if ((func_02032a88() != 0) && (func_0203259c(1) > 1)) {
        M2C_FIELD(temp_r4, s32 *, 4) = 0x12C;
    }
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 2)     = 0;
    M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
    func_02035a30(0x1E);
}
