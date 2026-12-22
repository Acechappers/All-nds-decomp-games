#include "m2c.h"

void *func_0202cdf4(); /* extern */
M2C_UNK func_0202ce30();             /* extern */
M2C_UNK func_0202ce80();          /* extern */
s32 func_0202d034();                      /* extern */
void *func_0203570c();                              /* extern */
M2C_UNK func_0203573c();                      /* extern */
extern M2C_UNK data_02098c68;
extern M2C_UNK data_02098c7c;

void *func_02035774(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    void *var_r4;

    *arg1  = 0;
    var_r4 = func_0202cdf4(0x2C, arg0, &data_02098c68, 4);
    if (var_r4 != NULL) {
        var_r4 = func_0203570c();
    }
    if (var_r4 == NULL) {
        func_0202ce80(0, &data_02098c7c);
        *arg1 = -3;
        return NULL;
    }
    M2C_FIELD(var_r4, s32 *, 0) = arg0;
    temp_r0                     = func_0202d034(arg0, arg1);
    M2C_FIELD(var_r4, s32 *, 4) = temp_r0;
    if ((temp_r0 == 0) || (*arg1 != 0)) {
        if (var_r4 != NULL) {
            func_0203573c(var_r4);
            func_0202ce30(var_r4, 0x2C);
        }
        return NULL;
    }
    return var_r4;
}
