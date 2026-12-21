#include "m2c.h"

s32 func_02070ca0(s32, s32);                        /* extern */
void *func_02071eec();                              /* extern */
extern s32 data_020ee52c;

void *func_0208aa88(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    temp_r0                      = func_02071eec();
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    if (arg1 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02070ca0(data_020ee52c, arg1 * 8);
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = var_r0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    return temp_r0;
}
