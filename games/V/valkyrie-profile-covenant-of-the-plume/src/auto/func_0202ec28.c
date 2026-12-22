#include "m2c.h"

M2C_UNK func_020057f4();                      /* extern */
void *func_0202ce48();             /* extern */
M2C_UNK func_0202ce80();          /* extern */
void *func_0202ebc8();                              /* extern */
extern M2C_UNK data_02097498;

void *func_0202ec28(s32 arg0, s32 arg1, s32 *arg2) {
    void *var_r4;

    *arg2  = 0;
    var_r4 = func_0202ce48(0x2C, arg0, arg1);
    if (var_r4 != NULL) {
        var_r4 = func_0202ebc8();
    }
    if (var_r4 == NULL) {
        func_0202ce80(0, &data_02097498);
        *arg2 = -3;
        return NULL;
    }
    func_020057f4(var_r4 + 8);
    M2C_FIELD(var_r4, s32 *, 0x24) = arg0;
    M2C_FIELD(var_r4, s32 *, 0x28) = arg1;
    return var_r4;
}
