#include "m2c.h"

M2C_UNK func_02004660();            /* extern */
M2C_UNK func_020047d4();                     /* extern */
M2C_UNK func_0204e410();                            /* extern */
extern s32 data_020b8b98;

void func_02052298(void) {
    if (data_020b8b98 != 0) {
        func_02004660(1, 0);
        func_020047d4(1);
    }
    if (data_020b8b98 == 0) {
        return;
    }
    func_0204e410();
    data_020b8b98 = 0;
}
