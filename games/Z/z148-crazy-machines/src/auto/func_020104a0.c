#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02003b64(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02003e18(void *);                      /* extern */
M2C_UNK func_0201052c(M2C_UNK *);                   /* extern */
extern void *data_02109128;
extern M2C_UNK data_0210912c;
extern M2C_UNK data_02109550;
extern M2C_UNK func_02010540;

void func_020104a0(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_02109128 == NULL) {
        data_02109128 = arg0;
        func_0201052c(arg0 + 0xC4);
        func_0201052c(&data_0210912c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02003b64(arg0, &func_02010540, arg0, &data_02109550, 0x400, 0x14);
        func_02003e18(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
