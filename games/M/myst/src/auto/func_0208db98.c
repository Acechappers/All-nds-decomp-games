#include "m2c.h"

M2C_UNK func_02088118(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020883dc(void *);                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
M2C_UNK func_0208dc24(M2C_UNK *);                   /* extern */
extern void *data_02181fe8;
extern M2C_UNK data_02181fec;
extern M2C_UNK data_02182410;
extern M2C_UNK func_0208dc38;

void func_0208db98(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_02181fe8 == NULL) {
        data_02181fe8 = arg0;
        func_0208dc24(arg0 + 0xC4);
        func_0208dc24(&data_02181fec);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02088118(arg0, &func_0208dc38, arg0, &data_02182410, 0x400, 0x14);
        func_020883dc(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
