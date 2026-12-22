/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02017784();            /* extern */
M2C_UNK func_0201780c();   /* extern */
extern M2C_UNK data_020475fc;

void func_0201c17c(void *arg0) {
    void *var_r1;

    var_r1 = func_02017784(&data_020475fc, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02017784(&data_020475fc);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0201780c(&data_020475fc, var_r1, arg0);
}
