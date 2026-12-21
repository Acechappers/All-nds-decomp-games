#include "m2c.h"

M2C_UNK func_0200efe8(M2C_UNK);                     /* extern */
M2C_UNK func_02015358();                            /* extern */
extern M2C_UNK data_020e6bd0;

void func_0200ef9c(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020e6bd0, s32 *, 0xC) == 0) {
        func_02015358();
        if (M2C_FIELD(&data_020e6bd0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020e6bd0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020e6bd0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0200efe8(arg0);
}
