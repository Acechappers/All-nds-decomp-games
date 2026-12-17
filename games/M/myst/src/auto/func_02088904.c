#include "m2c.h"
M2C_UNK func_02088374(void *);
M2C_UNK func_02088a34(s32, void *);
s32 _Z20DisableIRQInterruptsv();
M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK data_0217fe24;
void func_02088904(void *arg0) {
    s32 temp = _Z20DisableIRQInterruptsv();
    s32 d    = M2C_FIELD(&data_0217fe24, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 8) == d) {
        s32 n                       = M2C_FIELD(arg0, s32 *, 0xC) - 1;
        M2C_FIELD(arg0, s32 *, 0xC) = n;
        if (n == 0) {
            func_02088a34(d, arg0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            func_02088374(arg0);
        }
    }
    _Z20SetIRQInterruptStatei(temp);
}