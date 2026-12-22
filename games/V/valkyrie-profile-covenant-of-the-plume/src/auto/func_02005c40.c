#include "m2c.h"

s32 func_02005738();                                /* extern */
s32 func_02005cd4();                         /* extern */
s32 func_02005db8();                         /* extern */
M2C_UNK func_02005e60();                /* extern */
M2C_UNK func_02005e74();                /* extern */
M2C_UNK func_02006198();                         /* extern */
M2C_UNK func_020061a0();                         /* extern */
extern M2C_UNK data_020a9ffc;

void func_02005c40(void) {
    func_02005e60(2, func_02005cd4(2));
    func_02005e74(2, func_02005db8(2));
    if ((M2C_FIELD(&data_020a9ffc, s32 *, 4) != 0) && ((func_02005738() & 3) != 1)) {
        return;
    }
    func_02006198(0x0200002B);
    func_020061a0(0x023E0021);
}
