#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
s32 func_02010c8c(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
extern s32 data_02159240;
extern M2C_UNK func_0205724c;

s32 func_02057c60(void) {
    if (data_02159240 != 1) {
        func_020081b8();
    }
    func_0205603c(3);
    if (func_02010c8c(&func_0205724c) == 2) {
        return 1;
    }
    func_0205603c(9);
    return 0;
}
