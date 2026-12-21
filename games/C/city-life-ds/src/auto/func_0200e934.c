#include "m2c.h"

M2C_UNK func_02005be0(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02005ea4(void *);                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
M2C_UNK func_0200e9c0(M2C_UNK *);                   /* extern */
extern void *data_020e67a8;
extern M2C_UNK data_020e67ac;
extern M2C_UNK data_020e6bd0;
extern M2C_UNK func_0200e9d4;

void func_0200e934(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_020e67a8 == NULL) {
        data_020e67a8 = arg0;
        func_0200e9c0(arg0 + 0xC4);
        func_0200e9c0(&data_020e67ac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02005be0(arg0, &func_0200e9d4, arg0, &data_020e6bd0, 0x400, 0x14);
        func_02005ea4(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
