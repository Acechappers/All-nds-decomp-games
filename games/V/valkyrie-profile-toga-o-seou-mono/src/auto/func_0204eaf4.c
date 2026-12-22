#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
extern s32 data_020b8aa0;

void func_0204eaf4(void) {
    if (data_020b8aa0 == 0) {
        return;
    }
    func_0204e410();
    data_020b8aa0 = 0;
}
