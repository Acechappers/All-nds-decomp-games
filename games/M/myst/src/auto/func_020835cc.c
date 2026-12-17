#include "m2c.h"

s32 func_02083b98(void *);                          /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
s32 func_0208d418(s32, M2C_UNK, s32);               /* extern */
extern void *data_0217facc;

void *func_020835cc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    void *var_r7;

    temp_r6 = _Z20DisableIRQInterruptsv();
    var_r7  = data_0217facc;
    if (var_r7 != NULL) {
    loop_2:
        if (M2C_FIELD(var_r7, s32 *, 0x14) & 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 != 0) && (temp_r0 = func_02083b98(var_r7), (func_0208d418(temp_r0, arg0, arg1) == 0)) &&
            (*(s8 *) (arg1 + temp_r0) == 0)) {

        } else {
            var_r7 = M2C_FIELD(var_r7, void **, 4);
            if (var_r7 != NULL) {
                goto loop_2;
            }
        }
    }
    _Z20SetIRQInterruptStatei(temp_r6);
    return var_r7;
}