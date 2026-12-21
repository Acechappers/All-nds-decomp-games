#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02003db0(void *);                      /* extern */
M2C_UNK func_020071f0(void *);                      /* extern */
s32 func_0200766c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02007818();                            /* extern */

void func_02008168(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = _Z20DisableIRQInterruptsv();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_02003db0(temp_r5 + 0x18);
        _Z20SetIRQInterruptStatei(temp_r4);
        return;
    }
    func_020071f0(temp_r5);
    if (func_0200766c(arg0, 1) == 0) {
        return;
    }
    func_02007818();
}
