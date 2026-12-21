#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02003d60(s32);                         /* extern */
s32 func_020044b8(s32);                             /* extern */
extern M2C_UNK data_021057e0;

void func_02004410(s32 arg0) {
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = _Z20DisableIRQInterruptsv();
    temp_r6 = M2C_FIELD(&data_021057e0, void **, 4);
loop_1:
    if (func_020044b8(arg0) == 0) {
        M2C_FIELD(temp_r6, s32 *, 0x84) = arg0;
        func_02003d60(arg0);
        M2C_FIELD(temp_r6, s32 *, 0x84) = 0;
        goto loop_1;
    }
    _Z20SetIRQInterruptStatei(temp_r5);
}
