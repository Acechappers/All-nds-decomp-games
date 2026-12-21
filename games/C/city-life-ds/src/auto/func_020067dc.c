#include "m2c.h"

s32 func_02006244();                                /* extern */
s32 func_02006870(M2C_UNK);                         /* extern */
s32 func_02006954(M2C_UNK);                         /* extern */
M2C_UNK func_020069fc(M2C_UNK, s32);                /* extern */
M2C_UNK func_02006a10(M2C_UNK, s32);                /* extern */
M2C_UNK func_02006ad8(s32);                         /* extern */
M2C_UNK func_02006ae0(s32);                         /* extern */
extern M2C_UNK data_020e3e7c;

void func_020067dc(void) {
    func_020069fc(2, func_02006870(2));
    func_02006a10(2, func_02006954(2));
    if ((M2C_FIELD(&data_020e3e7c, s32 *, 4) != 0) && ((func_02006244() & 3) != 1)) {
        return;
    }
    func_02006ad8(0x0200002B);
    func_02006ae0(0x023E0021);
}
