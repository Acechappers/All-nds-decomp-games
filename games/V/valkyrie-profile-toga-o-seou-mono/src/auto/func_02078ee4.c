#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
extern s32 data_020be0f4;

void func_02078ee4(void) {
    if (data_020be0f4 == 0) {
        return;
    }
    func_0204e410();
    data_020be0f4 = 0;
}
