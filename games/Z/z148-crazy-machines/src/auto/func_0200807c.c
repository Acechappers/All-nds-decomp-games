/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                    /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);             /* extern */
M2C_UNK func_02003d60(void *);                      /* extern */

s32 func_0200807c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r5;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (M2C_FIELD(arg0, s32 *, 0x14) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    var_r5 = 1;
    if (var_r0 != 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        if (!(temp_r0 & 0x10)) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r0 | 8);
        } else {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r0 | 0x40);
            temp_r7                      = _Z20DisableIRQInterruptsv();
            if (M2C_FIELD(arg0, s32 *, 0x14) & 0x40) {
                do {
                    func_02003d60(arg0 + 0xC);
                } while (M2C_FIELD(arg0, s32 *, 0x14) & 0x40);
            }
            _Z20SetIRQInterruptStatei(temp_r7);
        }
    }
    _Z20SetIRQInterruptStatei(temp_r4);
    return var_r5;
}
