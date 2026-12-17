#include "m2c.h"

M2C_UNK func_02080fc4(M2C_UNK, void *);             /* extern */
void *func_02081024(M2C_UNK, M2C_UNK);              /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */

void *func_0208009c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = _Z20DisableIRQInterruptsv();
    temp_r0 = func_02081024(arg0, 0);
    if (temp_r0 != NULL) {
        func_02080fc4(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x124) - 1);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
    return temp_r0;
}
