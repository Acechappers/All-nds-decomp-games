#include "m2c.h"

M2C_UNK func_02042220();         /* extern */
void *func_020422e4();                  /* extern */

void func_0204b2f4(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_020422e4(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_020422e4(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02042220(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
