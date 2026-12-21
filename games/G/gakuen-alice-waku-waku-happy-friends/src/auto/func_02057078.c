#include "m2c.h"

s32 func_02011e90(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern s32 data_02159240;
extern M2C_UNK data_02159260;

s32 func_02057078(void) {
    if (data_02159240 == 6) {
        return 1;
    }
    if (data_02159240 != 4) {
        return 0;
    }
    func_0205603c(6);
    if (func_02011e90(&data_02159260, 0xD) == 0) {
        return 1;
    }
    func_020560a0();
    return 0;
}
