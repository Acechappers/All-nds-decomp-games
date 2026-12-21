#include "m2c.h"

s32 func_02011e90(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK data_02159260;

s32 func_020565c0(void) {
    func_0205603c(6);
    if (func_02011e90(&data_02159260, 0xD) == 0) {
        return 1;
    }
    func_020560a0();
    return 0;
}
