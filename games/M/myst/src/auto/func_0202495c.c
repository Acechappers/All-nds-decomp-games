#include "m2c.h"

M2C_UNK func_0206ddb0();                            /* extern */
extern s32 data_020b4368;

void func_0202495c(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 == data_020b4368) {
        return;
    }
    data_020b4368 = arg0;
    func_0206ddb0();
}
