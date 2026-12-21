#include "m2c.h"

M2C_UNK func_02024920();                            /* extern */
M2C_UNK func_0202495c(s32);                         /* extern */
M2C_UNK func_0206de4c();                            /* extern */
extern s32 data_020b4368;

void func_020248d8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 1) {
        if (arg0 != data_020b4368) {
            func_0206de4c();
        }
        func_0202495c(arg0);
        return;
    }
    func_02024920();
}
