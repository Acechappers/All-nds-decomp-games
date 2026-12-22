/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02042220();   /* extern */
void *func_020422e4();            /* extern */
extern M2C_UNK data_0218755c;

void func_0204b344(void *arg0) {
    void *var_r1;

    var_r1 = func_020422e4(&data_0218755c, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_020422e4(&data_0218755c);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02042220(&data_0218755c, var_r1, arg0);
}
