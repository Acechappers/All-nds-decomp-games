#include "m2c.h"

s32 func_02010d14(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK data_0215a9e0;
extern M2C_UNK func_02057790;

s32 func_0205774c(void) {
    func_0205603c(3);
    if (func_02010d14(&data_0215a9e0, &func_02057790, 2) == 2) {
        return 1;
    }
    func_020560a0();
    func_0205603c(0xA);
    return 0;
}
