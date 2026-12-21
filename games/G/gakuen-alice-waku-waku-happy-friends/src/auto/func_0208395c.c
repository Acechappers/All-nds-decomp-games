#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */
u32 func_02063f30(M2C_UNK);                         /* extern */
M2C_UNK func_02083bd8(void *, M2C_UNK);             /* extern */

s32 func_0208395c(void *arg0) {
    u32 temp_r4;

    temp_r4 = func_02063f30(0);
    if (func_02063e90() != 0) {
        if (temp_r4 < 0x80U) {
            func_02083bd8(arg0, 1);
            return 0;
        }
        func_02083bd8(arg0, 2);
        return 1;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x38), 9) != 0) {
        func_02083bd8(arg0, 1);
        return 0;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x38), 8) == 0) {
        return -1;
    }
    func_02083bd8(arg0, 2);
    return 1;
}
