#include "m2c.h"

M2C_UNK func_02089af0(void *);                      /* extern */
s32 func_02089e80(u16);                             /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
M2C_UNK func_0208a140();                            /* extern */

void func_02089bf0(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r0;
    u16 temp_r9;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s32 *, 0) != 0)) {
        func_0208a140();
    }
    temp_r9                      = *(u16 *) 0x04000006;
    var_r0                       = func_02089e80(temp_r9);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    if ((s32) arg1 <= (s32) temp_r9) {
        var_r0 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = var_r0;
    M2C_FIELD(arg0, s16 *, 0x12) = arg2;
    M2C_FIELD(arg0, s32 *, 0)    = arg3;
    M2C_FIELD(arg0, s32 *, 4)    = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02089af0(arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
