#include "m2c.h"

M2C_UNK func_020a2534();                            /* extern */
M2C_UNK func_0212219c();                            /* extern */
M2C_UNK func_0212fa80();                            /* extern */
extern u8 data_02188524;

void func_020a2830(s32 arg0) {
    if (data_02188524 == 0) {
        return;
    }
    func_020a2534();
    if (arg0 == 0) {
        func_0212219c();
        return;
    }
    func_0212fa80();
}
